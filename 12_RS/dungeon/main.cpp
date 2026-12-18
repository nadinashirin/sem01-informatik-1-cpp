#include <iostream>
#include <vector>
#include <cstddef>

int main()
{
    int height = 5;
    int width = 5;

    char zeichen = '.';

    // konstruktor (anzahl elemente, anfagnswert jedes Elements)
    std::vector<char> felder(width*height, zeichen);

    // Startposition testen
    int startposition;
    std::cout << "Eingabe des Startpuntkes(0-24): " << std::endl;
    std::cin >> startposition;

    // Eingabe kontrolle
    if (std::cin.fail())
    {
        std::cout << "Eingabe ungueltig" << std::endl;
        return 1;
    }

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

    // begin Pointer zeigt immer auf das erste Element des Vektors
    char* begin = &felder.front();

    bool start = true;
    while (start)
    {
        // Index auf 0
        int index = 0;

        // Ausgabe des Spielfeldes
        for (int  i = 0; i < height; i++){
            for (int j = 0; j < width; j++)
            {
                std::cout << felder[index];
                index++;
            }
            std::cout << "\n";

        }

        // Spieleposition berechenn
        std::ptrdiff_t abstand = player - begin; // std::ptrdiff_t = Ganzzahltyp

        int row = abstand / width;
        int col = abstand % width;

        std::cout << "Spielerindex: " << abstand << std::endl;

        // Richtung der Bewegung Eingabe
        char richtung;

        std::cout << "WASD zum Bewegen, Q um das Spiel zu beenden";

        if (!(std::cin >> richtung))
        {
            return 0;
        }

        if (richtung == 'd')
        {
            if (col < width - 1) {
                *player = '.';
                player++;
                *player = 'P';
            } else {
                std::cout << "nicht mehr nach rechts" << std::endl;
            }
        }

        else if (richtung == 'a')
        {
            if (col > width - 5) {
                *player = '.';
                player--;
                *player = 'P';
            } else {
                std::cout << "nicht mehr nach links" << std::endl;
            }
        }

        else if (richtung == 's')
        {
            if (row < height - 1) {
                *player = '.';
                player += width;
                *player = 'P';
            } else {
                std::cout << "nicht mehr nach unten" << std::endl;
            }
        }

        else if (richtung == 'd')
        {
            // nicht mehr nach oben
            if (row > height - 5) {
                *player = '.';
                player -= width;
                *player = 'P';
            } else {
                std::cout << "nicht mehr nach oben" << std::endl;
            }

        }

        else if (richtung == 'q')
        {
            start = false;
        } else
        {
            std::cout << "Ungueltige Ausgabe" << std::endl;
        }
    }
    return 0;
}
