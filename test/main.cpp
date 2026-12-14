// Smoke test for aws_sdk_flat: anonymous S3 ListObjectsV2 against a public
// AWS Open Data bucket (no credentials needed), plus client construction for
// the other bundled services so that they link.
#include "aws_core_Aws.h"
#include "aws_core_auth_AWSCredentials.h"
#include "aws_s3_S3Client.h"
#include "aws_s3_model_ListObjectsV2Request.h"
#include "aws_dynamodb_DynamoDBClient.h"
#include "aws_lambda_LambdaClient.h"
#include "aws_sts_STSClient.h"
#include "aws_sqs_SQSClient.h"
#include "aws_sns_SNSClient.h"
#include "aws_secretsmanager_SecretsManagerClient.h"
#include "aws_cognito_identity_CognitoIdentityClient.h"
#include "aws_transfer_TransferManager.h"
#include <cstdio>
#include <cstdlib>

int main(int argc, char** argv) {
    const char* bucket = argc > 1 ? argv[1] : "noaa-ghcn-pds";
    int rc = 1;
    std::setvbuf(stdout, nullptr, _IONBF, 0);
    // Off EC2, every client constructor probes the instance metadata service
    // (169.254.169.254) for region and credentials and waits for timeouts.
    // Skip that here unless the caller set the variable explicitly.
    if (!std::getenv("AWS_EC2_METADATA_DISABLED")) {
#ifdef _WIN32
        _putenv("AWS_EC2_METADATA_DISABLED=true");
#else
        setenv("AWS_EC2_METADATA_DISABLED", "true", 0);
#endif
    }
    Aws::SDKOptions options;
    if (std::getenv("AWS_FLAT_TRACE"))  // writes aws_sdk_<date>.log in the current directory
        options.loggingOptions.logLevel = Aws::Utils::Logging::LogLevel::Trace;
    Aws::InitAPI(options);
    {
        std::printf("InitAPI done\n");
        Aws::Client::ClientConfiguration cfg;
        std::printf("ClientConfiguration done\n");
        cfg.region = "us-east-1";
        Aws::S3::S3Client s3(Aws::Auth::AWSCredentials(), cfg,
            Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy::Never, true);
        Aws::S3::Model::ListObjectsV2Request req;
        req.SetBucket(bucket);
        req.SetMaxKeys(5);
        auto out = s3.ListObjectsV2(req);
        if (out.IsSuccess()) {
            for (const auto& o : out.GetResult().GetContents())
                std::printf("  %s (%lld bytes)\n", o.GetKey().c_str(), (long long)o.GetSize());
            std::printf("S3 ListObjectsV2 OK: %zu objects\n", out.GetResult().GetContents().size());
            rc = 0;
        } else {
            std::printf("S3 ListObjectsV2 FAILED: %s: %s\n",
                out.GetError().GetExceptionName().c_str(), out.GetError().GetMessage().c_str());
        }
        Aws::DynamoDB::DynamoDBClient ddb(cfg);
        Aws::Lambda::LambdaClient lambda(cfg);
        Aws::STS::STSClient sts(cfg);
        Aws::SQS::SQSClient sqs(cfg);
        Aws::SNS::SNSClient sns(cfg);
        Aws::SecretsManager::SecretsManagerClient sm(cfg);
        Aws::CognitoIdentity::CognitoIdentityClient ci(cfg);
        std::printf("other clients constructed\n");
    }
    Aws::ShutdownAPI(options);
    return rc;
}
