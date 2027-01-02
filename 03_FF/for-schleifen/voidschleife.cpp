#include <iostream>

void countdown(int start) // Wert wird genommen
{
    // i wird zum gegebenen Wert, schleife solange durchführen 1 > 0, und Schritt i--
    for (int i = start; i > 0; i--)
    {
        std::cout << i << ", ";
    }
}

int main()
{
    countdown(92); // als int Wert Eingabe für die countdown Schleife
    // main hat die werte nicht sie wurden lediglich ausgeben durch die Funtkion
}