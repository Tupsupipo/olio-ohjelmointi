#ifndef CITYDB_H
#define CITYDB_H

#include <vector>
#include "city.h"

class CityDB
{
public:
    CityDB();
    vector<City> &getCities();
    City *findByID(int);
private:
    vector<City> cities;
};

#endif // CITYDB_H
