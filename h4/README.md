## Composition
```mermaid
classDiagram
    class Car {
        - objEngine: Engine
        - objWheel1: Wheel
        - objWheel2: Wheel
        - objWheel3: Wheel
        - objWheel4: Wheel
        - model: string
        - brand: string
        + Car()
        + Car(string, string)
        + setEngine()
        + setWheels()
        + getModel() : string
        + setModel(string)
        + getBrand() : string
        + setBrand(string)
        + printDetails()
    }
    class Wheel{
        - size: int
        - type: string
        + Wheel()
        + Wheel(int, string)
        + getSize() : int
        + setSize(int)
        + getType() : string
        + setType(string)
    }
    class Engine{
        - horsepower: int
        - displacement: double
        + Engine()
        + Engine(int, double)
        + getHorsepower() : int
        + setHorsepower(int)
        + getDisplacement() : double
        + setDisplacement(double)
    }
    Wheel *-- Car
    Engine *-- Car
```


Primary source:

Alaluukas, P. 2026. Olio-ohjelmointi C++-kielellä. Luettavissa: https://peatutor.com/cplus/ Luettu: 23.11.2026.