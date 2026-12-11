#ifndef CITY_H
#define CITY_H
#include <iostream>

using namespace std;

class City
{
public:
    City(const int &num, const string &c, const int &dP, const int &dT);
    void printCity();
    int getDestID() const;
    string getDestCity() const;
    int getDistancePlane() const;
    int getDistanceTrain() const;
    double trainEmissions() const;
    double planeEmissions() const;
    void setDestCity(const string &newDestCity);

private:
    int destID;
    string destCity;
    int distancePlane;
    int distanceTrain;
};

#endif // CITY_H
