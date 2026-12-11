#include <iostream>
#include <vector>
#include <cstddef>

int main() {

    int height = 5;
    int width = 5;

    char zeichen = '.';
    int index = 0;

    // konstruktor (anzahl elemente, anfagnswert jedes Elements)
    std::vector<char> felder(width*height, zeichen);

    // Spieler als Pointer - Startposition
    char* player = &felder[7]; // & Adresse von Feld *Zahl des Index
    *player = 'P'; // zu Adresse in player gespeichert gehen und P reinspeicher


    // leeren
    *player = '.';

    // nächstes element
    player++;
    *player = 'P';

    // leeren
    *player = '.';

    // nach links
    player--;
    *player = 'P';

    //leeren
    *player = '.';

    // nach untern
    player += width; // -= width : nach oben
    *player = 'P';


    for (int  i = 0; i < height; i++){
        for (int j = 0; j < width; j++)
        {
            std::cout << felder[index];
            index++;
        }
        std::cout << "\n";
    }

    return 0;
}
