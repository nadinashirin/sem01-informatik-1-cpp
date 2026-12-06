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

    // anderer Type
    st.push('a');

    s.pop(); // entfernt oberstes Element, hier: 40

    cout << s.top() << endl; // Ausgabe des obersten Elements, hier: 30
    cout << s.size() << endl; // Ausgabe der Anzahl der Elemente

    // überprüfung ob objekt leer ist mit empty()
    // gibt bool zurück
    if (s.empty()) // !s.empty() auch möglich
    {
        cout << "Stack is empty" << endl;
    } else
    {
        cout << "Stack is not empty" << endl;
    }

    // swap stacks
    stack<int> mystack;
    stack<int> mystack2;

    mystack.push(1);
    mystack.push(2);
    mystack.push(3);
    mystack.push(4);

    mystack2.push(5);
    mystack2.push(6);
    mystack2.push(7);
    mystack2.push(8);

    mystack.swap(mystack2);

    // schleife ausgabe des Objekts
    cout << "mystack 1 = ";
    while (!mystack.empty()){
        cout << mystack.top() <<" ";
        mystack.pop();
    }

    cout<<endl<< "mystack 2 = ";
    while (!mystack2.empty()){
        cout << mystack2.top() <<" " ;
        mystack2.pop();
    }

}