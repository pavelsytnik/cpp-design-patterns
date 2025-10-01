#ifndef game_object_hpp_
#define game_object_hpp_

template <typename Derived>
class GameObject {

public:
    void update() {
        static_cast<Derived*>(this)->updateImpl();
    }

    void render() {
        static_cast<Derived*>(this)->renderImpl();
    }
};

#endif // game_object_hpp_
