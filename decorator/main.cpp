#include "email_service.hpp"
#include "email_service_cache_decorator.hpp"
#include "email_service_logging_decorator.hpp"
#include "email_service_retry_decorator.hpp"
#include "email_service_thread_safety_decorator.hpp"
#include "mock_email_service.hpp"

#include <clocale>
#include <memory>

int main() {

    std::setlocale(LC_ALL, "en_US.UTF-8");

    std::unique_ptr<EmailService> emailService =
        std::make_unique<EmailServiceCacheDecorator>(
            std::make_unique<EmailServiceLoggingDecorator>(
                std::make_unique<EmailServiceRetryDecorator>(
                    std::make_unique<EmailServiceLoggingDecorator>(
                        std::make_unique<EmailServiceThreadSafetyDecorator>(
                            std::make_unique<MockEmailService>()
                        )
                    ), 6
                )
            )
        );

    emailService->sendEmail(
        "Pablo S\xC3\xADtnik",
        "Espa\xC3\xB1ol",
        "\xC2\xA1""Buenos d\xC3\xAD""as!"
    );

    return 0;
}
