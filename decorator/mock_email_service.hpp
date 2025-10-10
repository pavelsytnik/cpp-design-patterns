#ifndef mock_email_service_hpp_
#define mock_email_service_hpp_

#include "email_service.hpp"

#include <iostream>
#include <string>

class MockEmailService : public EmailService {
public:
    virtual void sendEmail(
        const std::string& recipient,
        const std::string& subject,
        const std::string& body
    ) override;
};

inline void MockEmailService::sendEmail(
    const std::string& recipient,
    const std::string& subject,
    const std::string& body
) {
    std::cout << "To: "      << recipient << "\n";
    std::cout << "Subject: " << subject   << "\n";
    std::cout << "Body: "    << body      << "\n";
}

#endif // mock_email_service_hpp_
