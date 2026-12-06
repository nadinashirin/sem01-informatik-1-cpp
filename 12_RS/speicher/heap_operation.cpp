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
}