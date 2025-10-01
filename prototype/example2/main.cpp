#include "contract.hpp"
#include "document_manager.hpp"
#include "resume.hpp"

int main() {
    DocumentManager manager;

    manager.addTemplate("contract",
        std::make_unique<Contract>("Pavlo Corporation", "Standard terms"));
    manager.addTemplate("resume",
        std::make_unique<Resume>("Peter Novak", "Django, NestJS"));

    auto contract = manager.createDocument("contract");
    auto resume = manager.createDocument("resume");

    contract->printContent();
    resume->printContent();

    return 0;
}
