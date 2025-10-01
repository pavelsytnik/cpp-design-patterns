#ifndef game_object_hpp_
#define game_object_hpp_

#include <utility>

using Pos = std::pair<double, double>;

template <typename Derived>
class GameObject {

public:
    void update() {
        static_cast<Derived*>(this)->updateImpl();
    }

    void render() {
        static_cast<Derived*>(this)->renderImpl();
    }

    void setPos(const Pos& pos) {
        this->pos = pos;
    }

    [[nodiscard]]
    const Pos& getPos() const {
        return pos;
    }

protected:
    Pos pos;
};

#endif // game_object_hpp_
