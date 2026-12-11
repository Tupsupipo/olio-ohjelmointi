# Extra task. A co2e emission calculator
With this calculator, you can find out how mush emissions are emitted when traveling from Oulu to various cities in Europe and back to Oulu.

## UML chart for the program
```mermaid
classDiagram
    class City{
        - int destID
        - string destCity
        - int distancePlane
        - int distanceTrain
        + City(int, string, int, int)
        + printCity() void
        + getDestID() int
        + getDestCity() string
        + getDistancePlane() int
        + getDistanceTrain() int
        + trainEmissions() double
        + planeEmissions() double
        + setDestCity(string) void
    }
    class CityDB{
        + CityDB()
        + getCities() vector<City>
        + findByID(int) City
        - vector<City> cities
    }
    class Print{
        + printWhereTo(CityDB &cityDB) void
        + printHeader() void
        + printFinish() void
        + printEmissionInfo(City &city) void
    }

    CityDB *-- City
    Print --> CityDB
    Print --> City
```
## Picture of a 2 way trip to Oslo
![Image of Oslo trip](/lisaharjoitus/toOslo.png)
