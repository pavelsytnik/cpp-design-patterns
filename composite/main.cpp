#include "directory.hpp"
#include "file.hpp"
#include "file_system_component.hpp"

#include <memory>
#include <utility>

std::unique_ptr<FileSystemComponent> buildExampleFileSystem() {
    auto root = std::make_unique<Directory>("root");
    auto sys  = std::make_unique<Directory>("sys");

    sys->addComponent(std::make_unique<File>("kernel.bin", 2048));
    sys->addComponent(std::make_unique<File>("driver.sys", 512));

    root->addComponent(std::move(sys));
    root->addComponent(std::make_unique<File>("config.txt", 128));
    root->addComponent(std::make_unique<File>("readme.md", 64));

    return root;
}

int main() {
    auto fs = buildExampleFileSystem();
    fs->showDetails();

    return 0;
}
