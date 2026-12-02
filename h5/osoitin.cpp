#include <iostream>

using namespace std;

int main()
{
    int a = 5;
    int* pointer = &a;
    cout<<"Pointterin osoittama osoite on: "<<pointer<<endl;
    cout<<"Pointterin osoittaman muistipaikan arvo on: "<<*pointer<<endl;
    return 0;
}
