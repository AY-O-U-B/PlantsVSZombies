#include "Entity.h"

namespace pvz {

    Entity::Entity(float x,float y) : _x{x}, _y{y} {}

    float Entity::getx() const {
        return _x;
}
    float Entity::gety() const {
        return _y;
    }
    bool Entity::isDead() const {
        return _dead;
    }
    void Entity::sety(float y) {
        _y = y;
    }
    void Entity::kill() {
        _dead = true;
    }

}