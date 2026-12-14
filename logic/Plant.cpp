#include "Plant.h"

namespace pvz {

Plant::Plant(float x,float y,int health,int cost)
    : Entity{x,y},_health{health}, _cost{cost} {}

int Plant::getHealth() const {
    return _health;
}

int Plant::getCost() const {
    return _cost;
}
void Plant::takeDamage(int damage) {
    if (damage <= 0 || isDead()) {
        return;
    }
    _health -= damage;

    if (_health <= 0) {
        _health = 0;
        kill();
    }
}



}
