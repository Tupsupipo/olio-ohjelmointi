# Extra task. A co2e emission calculator
With this calculator, you can find out how mush emissions are emitted when traveling from Oulu to various cities in Europe and back to Oulu.

## UML chart for the program
```mermaid
classDiagram
    class City{
        - destID int
        - destCity string
        - distancePlane int
        - distanceTrain int
        + City(int, string, int, int)
        + printCity() void
        + getDestCity() string
        + getDistancePlane() int
        + getDistanceTrain() int
        + trainEmissions() double
        + planeEmissions() double
        + setDestCity(string) void
    }
    class CityDB{
        +getCities() : vector<City>
    }
    class Print{
        + printWhereTo() void
        + printHeader() void
        + printFinish() void
        + printEmissionInfo(int) void
    }
    City <-- CityDB
    Print --> CityDB
    Print --> City

```
## Picture of a 2 way trip to Oslo
![Image of Oslo trip](/lisaharjoitus/toOslo.png)