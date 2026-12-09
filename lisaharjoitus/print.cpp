#include "print.h"
#include <iostream>
#include <iomanip>
#include "citydb.h"
#include "city.h"
#include <string>
#include <algorithm>

using namespace std;

Print::Print() {}

void Print::printWhereTo()
{
    vector<City> cities = CityDB::getCities();
    Print::printHeader();
    for(City &objC: cities){
        objC.printCity();
    }
    Print::printFinish();
}

void Print::printHeader(){
    cout<<"|---|"<<"--------------|"<<"------|"<<"------|"<<endl;
    cout<<"|   |"<<"Destination   |"<<"Km by |"<<"Km by |"<<endl;
    cout<<"|ID |"<<"City          |"<<"Plane |"<<"Train |"<<endl;
    cout<<"|---|"<<"--------------|"<<"------|"<<"------|"<<endl;
}

void Print::printFinish(){
    cout<<"|___|"<<"______________|"<<"______|"<<"______|"<<endl;
}


void Print::printEmissionInfo(int i)
{
    long finPopulation = 5652881;
    vector<City> cities = CityDB::getCities();
    string newCity = cities[i-1].getDestCity();
    newCity.erase(std::remove(newCity.begin(), newCity.end(), ' '), newCity.end());
    cities[i-1].setDestCity(newCity);

    cout<<"A back and forth trip to "
        <<cities[i-1].getDestCity()<<" from Oulu is "
        <<cities[i-1].getDistancePlane()<<" km by a plane, and "
        <<cities[i-1].getDistanceTrain()<<" km by a train."<<endl;
    cout<<endl;
    cout<<fixed<<setprecision(1);
    cout<<"If you choose to go with an airplane that producess      "<<cities[i-1].planeEmissions()<<"kg of co2e emissions"<<endl;
    cout<<"Same trip made with an electric train produces only      "<<cities[i-1].trainEmissions()<<"kg of co2e emissions"<<endl;
    cout<<endl;
    cout<<"If every citizen of Finland would travel with a plane    "<<(cities[i-1].planeEmissions() * finPopulation)/ 1000<<" tons of co2e emissions would be produced"<<endl;
    cout<<"If every citizen of Finland would travel with a train    "<<(cities[i-1].trainEmissions() * finPopulation)/ 1000<<" tons of co2e emissions would be produced"<<endl;
    cout<<endl;
    cout<<"Choosing to go with a electric train is a smart choise! It saves "<<cities[i-1].planeEmissions() - cities[i-1].trainEmissions()<<" kg of co2e emissions"<<endl;
}
