#ifndef resume_hpp_
#define resume_hpp_

#include "document.hpp"

#include <string>

class Resume : public Document {

public:
    Resume(const std::string& candidateName, const std::string& skills);
    [[nodiscard]] std::unique_ptr<Document> clone() const override;
    void printContent() const override;

private:
    std::string candidateName;
    std::string skills;
};

#endif // resume_hpp_
