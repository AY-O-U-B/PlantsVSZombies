#pragma once
#include "Entity.h"
namespace pvz {

class Plant : public Entity {

public:
    Plant(float x,float y,int health,int cost);
    ~Plant() override = default;

    int getHealth() const;
    int getCost() const;

    void takeDamage(int damage);
private:
    int _health;
    int _cost;

};
}