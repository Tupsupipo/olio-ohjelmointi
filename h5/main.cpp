#include <iostream>
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{
    int a = 5;
    cout<<"a:n arvo on: "<<a<<" ja osoite on: "<<&a<<endl;
    cout<<endl;

    int *pointerA = &a;
    cout<<"Pointterin osoittama osoite on:                              | "<<pointerA<<endl;
    cout<<"Pointterin osoittaman muistipaikan arvo on:                  | "<<*pointerA<<endl;
    cout<<"Pointterin oma muistipaikka on:                              | "<<&pointerA<<endl;
    cout<<endl;

    int &refA = a;
    cout<<"refA osoittaa osoitteeseen:                                  | "<<&refA<<endl;
    cout<<"refA:n osoittaman muistipaikan arvo on:                      | "<<refA<<endl;
    cout<<endl;

    int b = 6;
    cout<<"luotiin muuttuja: int b = 6"<<endl;
    cout<<endl;
    cout<<"********************<[] pointerA = &b []>********************|-------------"<<endl;

    pointerA = &b;
    cout<<"pointerA = &b. Pointterin oma osoite on vielakin:            | "<<&pointerA<<endl;
    cout<<"johon on tallennettuna:                                      | "<<*pointerA<<endl;
    cout<<" pointerA osoittaa nyt b muuttujaan muistipaikassa:          | "<<pointerA<<endl;
    cout<<"muuttujan a arvo:                                            | "<<a<<endl;
    cout<<"muuttujan a osoite on:                                       | "<<&a<<endl;
    cout<<"muuttujan b arvo:                                            | "<<b<<endl;
    cout<<"muuttujan b  osoite on:                                      | "<<&b<<endl;
    cout<<endl;

    cout<<"********************<[]   refA = b    []>********************|-------------"<<endl;
    refA = b;        //refA = b muuttaa osoitteessa olevan muuttujan arvon!
    cout<<"refA osoittaa vielakin osoitteeseen:                         | "<<&refA<<endl;
    cout<<"refA:n osoittaman muistipaikan arvo on nyt:                  | "<<refA<<endl;
    cout<<">refA = b muuttaa osoitteessa olevan muuttujan arvon!<"<<endl;
    cout<<"muuttujan a arvo:                                            | "<<a<<endl;
    cout<<"muuttujan a  osoite on:                                      | "<<&a<<endl;
    cout<<"muuttujan b arvo:                                            | "<<b<<endl;
    cout<<"muuttujan b osoite on:                                       | "<<&b<<endl;
    cout<<endl;

    cout<<"******************<[] Olio argumenttina []>******************|-------------"<<endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    cout<<"***************<[] Referenssi argumenttina []>***************|-------------"<<endl;

    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;

    return 0;
}
