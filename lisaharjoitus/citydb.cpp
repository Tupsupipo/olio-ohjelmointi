#include "citydb.h"

CityDB::CityDB()
{
    cities.emplace_back(1, "Tukholma    ",1820,2520);
    cities.emplace_back(2, "Oslo        ",2600,3600);
    cities.emplace_back(3, "Koopenhamina",2800,3800);
    cities.emplace_back(4, "Berliini    ",3240,4600);
    cities.emplace_back(5, "Pariisi     ",4830,6500);
    cities.emplace_back(6, "Lontoo      ",4690,6200);
    cities.emplace_back(7, "Rooma       ",5440,7800);
    cities.emplace_back(8, "Madrid      ",6930,9500);
    cities.emplace_back(9, "Paraha      ",3650,5600);
    cities.emplace_back(10,"Varsova     ",2860,6200);

}
vector<City> &CityDB::getCities(){
    return cities;
}

City *CityDB::findByID(int id)
{
    for(City &city : cities){
        if(city.getDestID() == id)
            return &city;
    }
    return 0;
}
