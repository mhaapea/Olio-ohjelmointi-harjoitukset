#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{
    int a = 5;
    int* pointer = &a;
    cout<<"Pointterin osoittama osoite on: "<<pointer<<endl;
    cout<<"Pointterin osoittaman muistipaikan arvo on: "<<*pointer<<endl;
    int &aRef = a;
    cout<<"refA osoittaa osoitteeseen: "<<&aRef<<endl;
    cout<<"refA:n osoittaman muistipaikan arvo: "<<aRef<<endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;
    return 0;
}
