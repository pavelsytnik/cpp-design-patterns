#ifndef button_hpp_
#define button_hpp_

class Button {
public:
    virtual ~Button() = default;
    virtual void render() = 0;
    virtual void onClick() = 0;
};

#endif // button_hpp_
