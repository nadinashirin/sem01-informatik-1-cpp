#include <iostream>

struct Haus {
    int hausnummer;
    Haus* unterhaus1;
    Haus* unterhaus2;

    /*
     * const Haus* unterhaus1 = über Pointer den Inhalt des Hauses nicht veränder - Adresse schon
     * Analogie: Du besitzt einen Adresszettel und darfst verschiedene Häuser besuchen.
     * Dort darfst du aber nur hineinschauen und nichts verändern.
     *
     * Haus* const unterhaus1 = Hausinahtl darf geädner werden aber Adresse nicht
     * Analogie: Deine Hausadresse ist fest auf deinem Zettel eingraviert.
     * Du kannst nur dieses Haus besuchen, darfst darin aber alles verändern.
     */
};


int main() {

    Haus* mainhaus = new Haus{1, nullptr, nullptr};

    mainhaus->unterhaus1 = new Haus{2, nullptr, nullptr};

    std::cout << mainhaus->unterhaus1->hausnummer << std::endl;

    std::cout << "dereferenzieren" << std::endl;
    mainhaus->unterhaus1->hausnummer = 5; // währe int hausnummer const würde, diese Zeile einen Fehler ausgeben

    std::cout << mainhaus->unterhaus1->hausnummer << std::endl;

}