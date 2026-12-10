#include <iostream>
#include <vector>

int main() {

    int height = 5;
    int width = 5;

    char zeichen = '.';

    // konstruktor (anzahl elemente, anfagnswert jedes Elements)
    std::vector<char> felder(width*height, zeichen);

    felder[2] = 'P';

    for (int i = 0; i <= height; i++){
        std::cout << "\n";
        for (int j = 0; j <= width; j++)
        {
                std::cout << felder[j];
        }
    }

    return 0;
}
