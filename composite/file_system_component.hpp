#ifndef file_system_component_hpp_
#define file_system_component_hpp_

class FileSystemComponent {
public:
    virtual ~FileSystemComponent() = default;
    virtual void showDetails() const = 0;
};

#endif // file_system_component_hpp_
