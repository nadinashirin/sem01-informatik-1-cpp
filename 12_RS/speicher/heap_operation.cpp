#include <iostream>
#include <stack>

using namespace std;

int main() {
    int* p = new int(50); // new fordert Speicher beim Allocator an -> sucht freien Speicherblock
    // int wird mit 50 Initialisiert

    *p = 100; // Dereferenzierung

    cout << *p << std::endl;
    cout << p << std::endl;
    cout << &p << std::endl;

    // vor delete - gültiger Pointer auf 50

    delete p; // beendet die Lebensdauer des Objektes udn gibt den Speicher an den Allcoator zurück
    p = nullptr; // jetzt Dangling Pointer zeigt auf kein Objekt

    //--------------------------------
    int n;
    cout << "Wie viele Zahlen?";
    cin >> n;

    if (n<=0)
    {
        return 1;
    }

    int* zahlen = new int[n];

    for (int i = 0; i < n; i++)
    {
        zahlen[i] = i;
    }
    for (int i = 0; i < n; i++) {
        cout << zahlen[i] << endl;
    }

    // passender Delete verwenden
    delete[] zahlen;
    zahlen = nullptr;

    return 0;

}