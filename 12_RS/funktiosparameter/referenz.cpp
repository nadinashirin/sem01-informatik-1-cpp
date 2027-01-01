

#include <iostream>

// hier nur kopie
void change(int* x)
{
    *x = 50;
}

int main ()
{
    // erstellt Variable a in main (auf Stack)
    int a = 10;

    change(&a);

    std::cout << a << std::endl;

}