#ifndef PRINT_H
#define PRINT_H
#include <iostream>
#include <iomanip>
#include <string>
#include <algorithm>
#include "citydb.h"
#include "city.h"

using namespace std;

class Print
{
public:
    static void printWhereTo(CityDB &cityDB);
    static void printHeader();
    static void printFinish();
    static void printEmissionInfo(City &city);
};

#endif // PRINT_H
