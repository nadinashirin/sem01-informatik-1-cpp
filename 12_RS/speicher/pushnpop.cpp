#include <iostream>
#include <stack>

using namespace std; // nicht jedesmal std:: vor die Funktion cout schreiben

// main Funktionsaufruf - nutzung eines Stack-Frames
int main() {
    // Stackobjekt erstellen
    stack<int> s;
    stack<char> st;

    // push fügt oberstes Element hinzu
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    s.pop(); // entfernt oberstes Element, hier: 40

    cout << s.top(); // Ausgabe des obersten Elements, hier: 30

}