#include <iostream>

void print(int x)
{
    std::cout << x << std::endl;
}



int main()
{
    int a = 10;
    int b = 19;

    // Pointer
    int* p = &a;
    // referenz
    int& r = b; // &b : geht nicht, weil ref eine Int-Variable ist und &b eine Adresse ein int* Datentype hat

    std::cout << p << std::endl; // Ausgabe Adresse

    // *p = 40; // macht Wert in a = 40

    std::cout << b << std::endl;
    std::cout << a << std::endl;


    print(r);

    return 0;
}