#include "print.h"

void Print::printWhereTo(CityDB &cityDB)
{
    Print::printHeader();
    for(City &city: cityDB.getCities()){
        city.printCity();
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


void Print::printEmissionInfo(City &city)
{
    long finPopulation = 5652881;

    string newCity = city.getDestCity();
    newCity.erase(std::remove(newCity.begin(), newCity.end(), ' '), newCity.end());
    city.setDestCity(newCity);

    cout<<"A back and forth trip to "
        <<city.getDestCity()<<" from Oulu is "
        <<city.getDistancePlane()<<" km by a plane, and "
        <<city.getDistanceTrain()<<" km by a train."<<endl;
    cout<<endl;
    cout<<fixed<<setprecision(1);
    cout<<"If you choose to go with an airplane that producess      "<<city.planeEmissions()<<"kg of co2e emissions"<<endl;
    cout<<"Same trip made with an electric train produces only      "<<city.trainEmissions()<<"kg of co2e emissions"<<endl;
    cout<<endl;
    cout<<"If every citizen of Finland would travel with a plane    "<<(city.planeEmissions() * finPopulation)/ 1000<<" tons of co2e emissions would be produced"<<endl;
    cout<<"If every citizen of Finland would travel with a train    "<<(city.trainEmissions() * finPopulation)/ 1000<<" tons of co2e emissions would be produced"<<endl;
    cout<<endl;
    cout<<"Choosing to go by a electric train is a smart choise! It saves "<<city.planeEmissions() - city.trainEmissions()<<" kg of co2e emissions. That is "<<
        (((city.trainEmissions() - city.planeEmissions())/city.planeEmissions())*-100)<<"% less!"<<endl;
}
