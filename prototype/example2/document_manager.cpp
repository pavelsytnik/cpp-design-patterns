#include "document_manager.hpp"

#include <utility>

void DocumentManager::addTemplate(
    const std::string& key,
    std::unique_ptr<Document> doc
) {
    templates[key] = std::move(doc);
}

std::unique_ptr<Document> DocumentManager::createDocument(
    const std::string& key
) const {
    if (auto it = templates.find(key); it != templates.end()) {
        return it->second->clone();
    }
    return nullptr;
}
