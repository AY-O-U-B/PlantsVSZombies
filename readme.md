# Plants vs Zombies

Naam: <Ayoub Jaaouan>, studentnummer: <s0245219>

## Architectuur

```mermaid
classDiagram
    direction TB

    namespace Logic {
        class Entity {
            <<abstract>>
            #x : float
            #y : float
            +update()* void
            +isDead() bool
        }
        class World {
            -entities : vector~unique_ptr~Entity~~
            +tick() void
        }
    }

    World "1" o-- "*" Entity : owns
```