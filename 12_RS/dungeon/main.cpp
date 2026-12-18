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

    felder[6] = '#';
    felder[8] = '#';
    felder[11]= '#';
    felder[16] = '#';
    felder[17] = '#';

    if (felder[startposition] == '#')
    {
        std::cout << "Dort steht eine Wand!" << std::endl;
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

        // nach links
        if (richtung == 'd')
        {
            if (col < felder.front() - 1 && *(player + 1) != '#'  ) {
                *player = '.';
                player++;
                *player = 'P';
            } else {
                std::cout << "Dort steht eine Wand!" << std::endl;
            }
        }

        // nach links
        else if (richtung == 'a')
        {
            if (col > width - 5 && *(player - 1) != '#') {
                *player = '.';
                player--;
                *player = 'P';
            } else {
                std::cout << "Bewegung ist nicht moeglich!" << std::endl;
            }
        }

        // nach unten
        else if (richtung == 's')
        {
            if (row < width - 1 && *(player - 5) != '#') {
                *player = '.';
                player += width;
                *player = 'P';
            } else {
                std::cout << "Bewegung ist nicht moeglich!" << std::endl;
            }
        }

        // nach oben
        else if (richtung == 'w')
        {
            if (row > height - 5 && *(player + 5) != '#') {
                *player = '.';
                player -= width;
                *player = 'P';
            } else {
                std::cout << "Bewegung ist nicht moeglich!" << std::endl;
            }

        }

        else if (richtung == 'q')
        {
            start = false;
        } else
        {
            std::cout << "Bewegung ist nicht moeglich!" << std::endl;
        }
    }
    return 0;
}
