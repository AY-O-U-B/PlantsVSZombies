#pragma once
namespace pvz{

class Entity{



public:
    Entity(float x, float y);

    virtual ~Entity() = default;

    virtual void update() = 0;

    float getx() const;
    float gety() const;
    bool isDead() const;

protected:
    void sety(float y);
    void kill();

private:
    float _x;
    float _y;
    bool _dead{false};
};


} //namespace pvz

