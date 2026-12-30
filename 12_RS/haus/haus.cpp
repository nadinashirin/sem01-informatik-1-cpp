#include <iostream>

struct Haus {
    int hausnummer;
    Haus* unterhaus1;
    Haus* unterhaus2;
};


int main() {

    Haus* mainhaus = new Haus{1, nullptr, nullptr};

    mainhaus->unterhaus1 = new Haus{2, nullptr, nullptr};

    std::cout << mainhaus->unterhaus1->hausnummer << std::endl;

    std::cout << "dereferenzieren" << std::endl;
    mainhaus->unterhaus1->hausnummer = 5;

    std::cout << mainhaus->unterhaus1->hausnummer << std::endl;

}