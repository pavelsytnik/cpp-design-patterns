#ifndef directory_hpp_
#define directory_hpp_

#include "file_system_component.hpp"

#include <iostream>
#include <list>
#include <memory>
#include <string>
#include <utility>

class Directory : public FileSystemComponent {

public:
    Directory(const std::string& name);
    void showDetails() const override;
    void addComponent(std::unique_ptr<FileSystemComponent> component);

private:
    std::string m_name;
    std::list<std::unique_ptr<FileSystemComponent>> m_components;
};

inline Directory::Directory(const std::string& name) :
    m_name{name},
    m_components{}
{}

inline void Directory::showDetails() const {
    std::cout << "Directory: " << m_name << "\n";
    std::cout << "{\n";
    for (const auto& component : m_components) {
        component->showDetails();
    }
    std::cout << "}\n";
}

inline void Directory::addComponent(
    std::unique_ptr<FileSystemComponent> component
) {
    m_components.push_back(std::move(component));
}

#endif // directory_hpp_
