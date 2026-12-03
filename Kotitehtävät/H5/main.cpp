#include <iostream>

#include "ClassB.h"
#include "ClassA1.h"
#include "ClassA2.h"

using namespace std;

int main()
{
    cout << "=== Osoitin ===" << endl;

    int a = 5;

    cout << "a:n arvo on: " << a
         << " ja osoite on: " << &a << endl;

    int *pointerA = &a;

    cout << "Pointterin osoittama osoite on: "
         << pointerA << endl;

    cout << "Pointterin osoittaman muistipaikan arvo on: "
         << *pointerA << endl;

    cout << endl;

    cout << "=== Referenssi ===" << endl;

    int &refA = a;

    cout << "refA osoittaa osoitteeseen: "
         << &refA << endl;

    cout << "refA:n osoittaman muistipaikan arvo on: "
         << refA << endl;

    cout << endl;

    int b = 6;

    cout << "b:n osoite: " << &b << endl;

    pointerA = &b;

    cout << "PointerA osoittaa nyt osoitteeseen: "
         << pointerA << endl;

    cout << "PointerA:n kautta luettu arvo: "
         << *pointerA << endl;

    cout << endl;

    cout << "refA:n arvo: " << refA << endl;
    cout << "refA:n osoite: " << &refA << endl;

    cout << endl;

    cout << "=== ClassA1 (kopio) ===" << endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: "
         << objB.getInfo() << endl;

    cout << "objA1: "
         << objA1.getBinfo() << endl;

    cout << endl;

    cout << "=== ClassA2 (referenssi) ===" << endl;

    ClassB &refB = objB;

    ClassA2 objA2(refB);

    objA2.setBinfo("Olion A2 asettama info");

    cout << "objB: "
         << objB.getInfo() << endl;

    cout << "objA2: "
         << objA2.getBinfo() << endl;

    return 0;
}