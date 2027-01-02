#include <iostream>



//  class: Person
// ============================================================================

class Person {
public:
    // pointer - gibt adresse zurück
    /* Wo der Zeiger selbst liegt, hängt ab, wo das Person-Objekt liegt:
      Person p1(29); -> p1 auf dem Stack -> auch alter auf dem Stack
     new Person(29); -> Objekt auf dem Heap -> auch alter auf dem Heap
     Zahl die alter Zeigt, liegt immer auf dem Heap*/
    int* alter;

    // Konstruktor: läuft automatisch, wenn eine Person erstellt wird
    Person(int a) {
        alter = new int(a); // new int: reserviert speicher auf dem HEAP
        std::cout << "[Konstruktor] new int(" << a << ") auf dem Heap bei " << alter << "\n";
    }
    // Destruktor: läuft automatisch, wenn die Person zerstört wird
    ~Person() {
        std::cout << "[Destruktor]  delete auf " << alter << "\n";
        delete alter;          // delete auf nullptr ist erlaubt und macht nichts
    }

    // Ausgabe wo was im Speicher liegt
    void zeigeSpeicher(const char* name) const {
        std::cout << "\n--- " << name << " ---\n";
        std::cout << "Adresse des Objekts    &" << name << "        = " << this   << "\n"; // this = Adresse des Pointers selbst(STACK hier weil Pointer leigt lokal)
        std::cout << "Adresse des Zeigers    &" << name << ".alter  = " << &alter << "\n"; // &alter = Adresse des Zeigers selbst.
        std::cout << "Inhalt des Zeigers      " << name << ".alter  = " << alter  << "  (zeigt hierhin)\n"; // alter = INHALT des Zeigers - hier auf Heap


        if (alter != nullptr)
            std::cout << "Wert dort              *" << name << ".alter  = " << *alter << "\n"; // *alter = Dereferenzieren: Wert lesen der an der Heap-Adresse liegt
        else
            std::cout << "Wert dort              *" << name << ".alter  = (nullptr, nicht lesen!)\n";
    }
};

int main() {
    int lokal = 0;
    int* heapTest = new int(0); // auf Heap
    std::cout << "Zum Vergleich: lokale Variable (Stack) bei " << &lokal
              << ", new int (Heap) bei " << heapTest << "\n\n";
    delete heapTest; // heap-speicher freigeben

    // --- erstellen einer Person ---
    Person p1(29); // p1 ist eine lokale Variable -> das Objekt (inkl. Zeiger alter) liegt auf dem STACK.
    p1.zeigeSpeicher("p1");

    // wer ändern mit Pointer - hier schreibt 30 and die Heap-Adresse
    *p1.alter = 30;
    std::cout << "\nNach *p1.alter = 30:";
    p1.zeigeSpeicher("p1");

    delete p1.alter;
    p1.alter = nullptr;        // wichtig, sonst löscht der Destruktor ein zweites Mal
    std::cout << "\nNach delete und nullptr:";
    p1.zeigeSpeicher("p1");

    std::cout << "\nEnde von main:\n";

    // Hier bei der } endet main:
    //   1. Der Destruktor von p1 läuft automatisch -> delete nullptr (harmlos)
    //   2. p1 und lokal werden automatisch vom STACK entfernt
}