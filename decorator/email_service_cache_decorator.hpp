#ifndef email_service_cache_decorator_hpp_
#define email_service_cache_decorator_hpp_

#include "email_service.hpp"
#include "email_service_decorator.hpp"

#include <iostream>
#include <memory>
#include <string>
#include <utility>

class EmailServiceCacheDecorator : public EmailServiceDecorator {
public:
    EmailServiceCacheDecorator(std::unique_ptr<EmailService> service);

    virtual void sendEmail(
        const std::string& recipient,
        const std::string& subject,
        const std::string& body
    ) override;
};

inline EmailServiceCacheDecorator::EmailServiceCacheDecorator(
    std::unique_ptr<EmailService> service
) :
    EmailServiceDecorator{std::move(service)}
{}

inline void EmailServiceCacheDecorator::sendEmail(
    const std::string& recipient,
    const std::string& subject,
    const std::string& body
) {
    std::cout << "<Cache>\n";
    EmailServiceDecorator::sendEmail(recipient, subject, body);
    std::cout << "</Cache>\n";
}

#endif // email_service_cache_decorator_hpp_
