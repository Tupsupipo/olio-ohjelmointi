#include "city.h"

City::City(const int &id, const string &dc, const int &dP, const int &dT) {
    destID = id;
    destCity = dc;
    distancePlane = dP;
    distanceTrain =dT;
}

void City::printCity(){
    if (destID<10)
        cout<<"| "<<destID<<" | "<<destCity<<" | "<<distancePlane<<" | "<<distanceTrain<<" |"<<endl;
    else
        cout<<"|"<<destID<<" | "<<destCity<<" | "<<distancePlane<<" | "<<distanceTrain<<" |"<<endl;
}

int City::getDestID() const
{
    return destID;
}

string City::getDestCity() const
{
    return destCity;
}

int City::getDistancePlane() const
{
    return distancePlane;
}

int City::getDistanceTrain() const
{
    return distanceTrain;
}

double City::trainEmissions() const
{
    return distanceTrain * 0.02;
}

double City::planeEmissions() const
{
    return distancePlane * 0.13;
}

void City::setDestCity(const string &newDestCity)
{
    destCity = newDestCity;
}
