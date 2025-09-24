#ifndef game_character_hpp_
#define game_character_hpp_

#include <cstdint>
#include <memory>
#include <string>

class GameCharacter {

private:
    std::string m_name;
    std::int32_t m_health;
    std::int32_t m_defense;
    std::int32_t m_attack;

public:
    GameCharacter(
        const std::string& name,
        std::int32_t health,
        std::int32_t defense,
        std::int32_t attack
    ) :
        m_name{ name },
        m_health{ health },
        m_defense{ defense },
        m_attack{ attack }
    { }

    virtual ~GameCharacter() = default;

    const std::string& getName() const {
        return m_name;
    }

    void setName(const std::string& name) {
        m_name = name;
    }

    std::int32_t getHealth() const {
        return m_health;
    }

    void setHealth(std::int32_t health) {
        m_health = health;
    }

    std::int32_t getDefense() const {
        return m_defense;
    }

    void setDefense(std::int32_t defense) {
        m_defense = defense;
    }

    std::int32_t getAttack() const {
        return m_attack;
    }

    void setAttack(std::int32_t attack) {
        m_attack = attack;
    }

    [[nodiscard]]
    virtual std::unique_ptr<GameCharacter> clone() const {
        return std::make_unique<GameCharacter>(*this);
    };
};

#endif // game_character_hpp_
