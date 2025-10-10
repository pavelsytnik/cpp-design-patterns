#include "email_service_builder.hpp"
#include "mock_email_service.hpp"

#include <clocale>
#include <memory>

int main() {

    std::setlocale(LC_ALL, "en_US.UTF-8");

    auto emailService = EmailServiceBuilder
        ::of<MockEmailService>()
        .synchronize()
        .log()
        .retry(6)
        .log()
        .cache()
        .build();

    emailService->sendEmail(
        "Pablo S\xC3\xADtnik",
        "Espa\xC3\xB1ol",
        "\xC2\xA1""Buenos d\xC3\xAD""as!"
    );

    return 0;
}
