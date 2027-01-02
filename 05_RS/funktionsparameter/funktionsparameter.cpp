
#include <iostream>

// hier nur kopie
void change(int x)
{
    x = 50;
}

int main ()
{
    // wird ist 10
    int a = 10;

    // hier a orginal, change funktion wird aufgerufen, x ist eine Kopie aber wird nicht gebraucht
    change(a);

    std::cout << a << std::endl;

}