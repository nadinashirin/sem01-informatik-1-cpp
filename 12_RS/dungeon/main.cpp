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

    int start = 0;
    char antwort;

    /* start of Game
    if (start == 0)
    {

        std::cout << "Do you want to play?" << std::endl;
        std::cin >> antwort;
        std::cin.fail();

        if (antwort == 'yes' || antwort == 'Y')
        {
            // start paly function

        }else if (antwort == 'no' || antwort == 'N')
        {
            return 0;
        }


    }
*/
    int startposition;
    std::cout << "Eingabe des Startpuntkes(0-24): " << std::endl;
    std::cin >> startposition;
    std::cin.fail();

    // check startposition
    if (startposition >= 0 && startposition <= felder.size() - 1) {
        std::cout << "Eingabe gueltig" << std::endl;
    } else {
        std::cout << "Eingabe ungueltig" << std::endl;
        return 1;
    }

    // Spieler als Pointer - Startposition
    char* player = &felder[startposition]; // & Adresse von Feld *Zahl des Index
    *player = 'P'; // zu Adresse in player gespeichert gehen und P reinspeicher


    /* // nächstes element
    player++;
    // nach links
    player--;
    // nach unten
    player += width;
    // nach oben
    player -= width;
    *player = 'P'; */

    // begin Pointer zeigt immer auf das erste Element des Vektors
   char* begin = &felder.front();

    std::ptrdiff_t abstand = player - begin; // std::ptrdiff_t = Ganzzahltyp
    std::cout << "Spielerindex: " << abstand << std::endl;

    // zeile berechnen
    int row = abstand / width;
    // std::cout << row << std::endl;

    // spalte berechnen
    int col = abstand % width;
    // std::cout << col <<  std::endl;

    // nicht mehr nach rechts
    if (col < width - 1) {
        *player = '.';
        player++;
        *player = 'P';
    } else {
        std::cout << "nicht mehr nach rechts" << std::endl;
    }

    // nicht mehr nach links
    if (col > width - 5) {
        *player = '.';
        player--;
        *player = 'P';
    } else {
        std::cout << "nicht mehr nach links" << std::endl;
    }



    // nicht mehr nach unten
    if (row < height - 1) {
        *player = '.';
        player += width;
        *player = 'P';
    } else {
        std::cout << "nicht mehr nach unten" << std::endl;
    }


    // nicht mehr nach oben
    if (row > height - 5) {
        *player = '.';
        player -= width;
        *player = 'P';
    } else {
        std::cout << "nicht mehr nach oben" << std::endl;
    }

// while loope for game start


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
