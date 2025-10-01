#ifndef document_manager_hpp_
#define document_manager_hpp_

#include "document.hpp"

#include <string>
#include <unordered_map>

class DocumentManager {

public:
    void addTemplate(
        const std::string& key,
        std::unique_ptr<Document> doc
    );

    [[nodiscard]]
    std::unique_ptr<Document> createDocument(const std::string& key) const;

private:
    std::unordered_map<std::string, std::unique_ptr<Document>> templates;
};

#endif // document_manager_hpp_
