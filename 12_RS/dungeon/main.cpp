#include <iostream>
#include <vector>

int main() {

    int height = 5;
    int width = 5;

    char zeichen = '.';
    int index = 0;

    // konstruktor (anzahl elemente, anfagnswert jedes Elements)
    std::vector<char> felder(width*height, zeichen);

    //felder[2] = 'P';

    // Spieler als Pointer
    int* player = &index;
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
