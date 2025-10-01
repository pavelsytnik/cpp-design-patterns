#ifndef contract_hpp_
#define contract_hpp_

#include "document.hpp"

#include <string>

class Contract : public Document {

public:
    Contract(const std::string& clientName, const std::string& terms);
    [[nodiscard]] std::unique_ptr<Document> clone() const override;
    void printContent() const override;

private:
    std::string clientName;
    std::string terms;
};

#endif // contract_hpp_
