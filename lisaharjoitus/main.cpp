#include <iostream>
#include "print.h"
#include "citydb.h"

using namespace std;

int main()
{
    CityDB objCityDB;
    int destID =0;

    Print::printWhereTo(objCityDB);

    while (destID == 0){
        cout<<"Select the city you want to travel in: ";
        cin>>destID;

        City *city = objCityDB.findByID(destID);

        if (city != 0){
             Print::printEmissionInfo(*city);
        }

        else {
            cout<<"Selected destination is not on the database. Please try again: "<<endl;
            destID = 0;
        }
    }
    return 0;
}
