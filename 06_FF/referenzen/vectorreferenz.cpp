#include <iostream>
#include <vector>

// ohne const -> original vector könnte kann noch verändert werden
void printVec(const std::vector<int>& vp) // bekommt vector - call by referenz (vermeiden einer Kopie)
{ // const = nut lese zugriff - macht sinn wenn wir eine print funktion machen

    // vp.insert(vp.begin(), 25); // geht nicht
    for (int zahl : vp)
    {
        std::cout << zahl << ", ";
    }
}

void einfuegen (std::vector<int>& v, int wert)
{
    v.insert(v.begin(), wert);
}

int summe(std::vector<int>& v)
{
  int ergebnis = 0;
    for (int zahl : v)
    {
        ergebnis = ergebnis + zahl;
    }

    return ergebnis;
}



int main()
{
    std::vector<int> zahlen = {10, 20, 30};

    // std::cout << zahlen[0] << std::endl;

    printVec(zahlen);
    std::cout << std::endl;
    printVec(zahlen);

    // summe
    std::cout << std::endl;
    int total = summe(zahlen);
   std::cout << total << std::endl;

    // eingabe
    int eingabe;
    std::cout << std::endl;
    std::cout << "Gib eie Zahl ein: " << std::endl;
    std::cin >> eingabe;
    einfuegen(zahlen, eingabe);
    printVec(zahlen);



    return 0;
}