#ifndef file_hpp_
#define file_hpp_

#include "file_system_component.hpp"

#include <cstddef>
#include <iostream>
#include <string>

class File : public FileSystemComponent {

public:
    File(const std::string& name, std::size_t size);
    void showDetails() const override;

private:
    std::string m_name;
    std::size_t m_size;
};

inline File::File(const std::string& name, std::size_t size) :
    m_name{name},
    m_size{size}
{}

inline void File::showDetails() const {
    std::cout << "File: " << m_name << ", Size: " << m_size << " KB\n";
}

#endif // file_hpp_
