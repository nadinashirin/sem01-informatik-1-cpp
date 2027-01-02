

#include <iostream>

// hier nur kopie der speicheradresse
void change(int* x) // pointer auf Integer
{
    *x = 50;

}

int main ()
{
    // erstellt Variable a in main (auf Stack)
    int a = 10;
    std::cout << a << std::endl;

    change(&a);

    std::cout << a << std::endl;

}