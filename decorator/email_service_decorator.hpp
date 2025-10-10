#ifndef email_service_decorator_hpp_
#define email_service_decorator_hpp_

#include "email_service.hpp"

#include <memory>
#include <string>
#include <utility>

class EmailServiceDecorator : public EmailService {

public:
    virtual void sendEmail(
        const std::string& recipient,
        const std::string& subject,
        const std::string& body
    ) override;

protected:
    EmailServiceDecorator(std::unique_ptr<EmailService> service);

private:
    std::unique_ptr<EmailService> m_service;
};

inline EmailServiceDecorator::EmailServiceDecorator(
    std::unique_ptr<EmailService> service
) :
    m_service{std::move(service)}
{}

inline void EmailServiceDecorator::sendEmail(
    const std::string& recipient,
    const std::string& subject,
    const std::string& body
) {
    m_service->sendEmail(recipient, subject, body);
}

#endif // email_service_decorator_hpp_
