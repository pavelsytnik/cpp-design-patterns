#ifndef document_hpp_
#define document_hpp_

#include <memory>

class Document {
public:
    ~Document() = default;
    [[nodiscard]] virtual std::unique_ptr<Document> clone() const = 0;
    virtual void printContent() const = 0;
};

#endif // document_hpp_
