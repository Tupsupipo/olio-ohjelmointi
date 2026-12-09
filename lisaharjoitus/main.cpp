#include <iostream>
#include "print.h"

using namespace std;

int main()
{
    int destID =0;

    Print::printWhereTo();

    while (destID == 0){
        cout<<"Select the city you want to travel in: ";
        cin>>destID;
        if (destID >= 1 && destID <= 10){
             Print::printEmissionInfo(destID);
        }
        else {
            cout<<"Selected destination is not on the database. Please try again: "<<endl;
            destID = 0;
        }
    }
    return 0;
}
