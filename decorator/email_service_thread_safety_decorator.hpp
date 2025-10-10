#ifndef email_service_thread_safety_decorator_hpp_
#define email_service_thread_safety_decorator_hpp_

#include "email_service.hpp"
#include "email_service_decorator.hpp"

#include <iostream>
#include <memory>
#include <string>
#include <utility>

class EmailServiceThreadSafetyDecorator : public EmailServiceDecorator {
public:
    EmailServiceThreadSafetyDecorator(std::unique_ptr<EmailService> service);

    virtual void sendEmail(
        const std::string& recipient,
        const std::string& subject,
        const std::string& body
    ) override;
};

inline EmailServiceThreadSafetyDecorator::EmailServiceThreadSafetyDecorator(
    std::unique_ptr<EmailService> service
) :
    EmailServiceDecorator{std::move(service)}
{}

inline void EmailServiceThreadSafetyDecorator::sendEmail(
    const std::string& recipient,
    const std::string& subject,
    const std::string& body
) {
    std::cout << "<ThreadSafety>\n";
    EmailServiceDecorator::sendEmail(recipient, subject, body);
    std::cout << "</ThreadSafety>\n";
}

#endif // email_service_thread_safety_decorator_hpp_
