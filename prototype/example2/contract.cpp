#include "contract.hpp"

#include <iostream>

Contract::Contract(const std::string& clientName, const std::string& terms) :
    clientName{clientName},
    terms{terms}
{}

std::unique_ptr<Document> Contract::clone() const {
    return std::make_unique<Contract>(*this);
}

void Contract::printContent() const {
    std::cout
        << "Contract with "
        << clientName
        << " - Terms: "
        << terms
        << "\n";
}
