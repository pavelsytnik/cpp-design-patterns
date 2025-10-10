#ifndef email_service_retry_decorator_hpp_
#define email_service_retry_decorator_hpp_

#include "email_service.hpp"
#include "email_service_decorator.hpp"

#include <iostream>
#include <memory>
#include <string>
#include <utility>

class EmailServiceRetryDecorator : public EmailServiceDecorator {
public:
    EmailServiceRetryDecorator(
        std::unique_ptr<EmailService> service,
        int maxRetries = 3
    );

    virtual void sendEmail(
        const std::string& recipient,
        const std::string& subject,
        const std::string& body
    ) override;

private:
    int m_maxRetries;
};

inline EmailServiceRetryDecorator::EmailServiceRetryDecorator(
    std::unique_ptr<EmailService> service,
    int maxRetries
) :
    EmailServiceDecorator{std::move(service)},
    m_maxRetries{maxRetries}
{}

inline void EmailServiceRetryDecorator::sendEmail(
    const std::string& recipient,
    const std::string& subject,
    const std::string& body
) {
    std::cout << "<Retry max_retries=\"" << m_maxRetries << "\">\n";
    EmailServiceDecorator::sendEmail(recipient, subject, body);
    std::cout << "</Retry>\n";
}

#endif // email_service_retry_decorator_hpp_
