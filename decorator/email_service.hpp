#ifndef email_service_hpp_
#define email_service_hpp_

#include <string>

class EmailService {
public:
    ~EmailService() = default;
    virtual void sendEmail(
        const std::string& recipient,
        const std::string& subject,
        const std::string& body
    ) = 0;
};

#endif // email_service_hpp_
