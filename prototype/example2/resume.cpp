#include "resume.hpp"

#include <iostream>

Resume::Resume(const std::string& candidateName, const std::string& skills) :
    candidateName{candidateName},
    skills{skills}
{}

std::unique_ptr<Document> Resume::clone() const {
    return std::make_unique<Resume>(*this);
}

void Resume::printContent() const {
    std::cout
        << "Resume of "
        << candidateName
        << " - Skills: "
        << skills
        << "\n";
}
