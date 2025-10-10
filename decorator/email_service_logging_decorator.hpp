#ifndef email_service_logging_decorator_hpp_
#define email_service_logging_decorator_hpp_

#include "email_service.hpp"
#include "email_service_decorator.hpp"

#include <iostream>
#include <memory>
#include <string>
#include <utility>

class EmailServiceLoggingDecorator : public EmailServiceDecorator {
public:
    EmailServiceLoggingDecorator(std::unique_ptr<EmailService> service);

    virtual void sendEmail(
        const std::string& recipient,
        const std::string& subject,
        const std::string& body
    ) override;
};

inline EmailServiceLoggingDecorator::EmailServiceLoggingDecorator(
    std::unique_ptr<EmailService> service
) :
    EmailServiceDecorator{std::move(service)}
{}

inline void EmailServiceLoggingDecorator::sendEmail(
    const std::string& recipient,
    const std::string& subject,
    const std::string& body
) {
    std::cout << "<Logging>\n";
    EmailServiceDecorator::sendEmail(recipient, subject, body);
    std::cout << "</Logging>\n";
}

#endif // email_service_logging_decorator_hpp_
