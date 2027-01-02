

#ifndef INF1_CPLUS_LEARNING_STACKCLASS_H
#define INF1_CPLUS_LEARNING_STACKCLASS_H

struct lnode {
    int value;
    lnode* next; // speichert die Adresse des nächsten Knotens

    // konstructor (zwei Parameter)
    lnode(int v, lnode* n)
        : value(v), next(n) {} // initialisierungs liste

};

class stack
{
public:
    // default Constructor
    stack();
    // deconstructor
    ~stack();
    // copy constructor
    stack(const stack& s);

    // Zuweisungs operator
    stack& operator=(const stack& s);

    // STACK Funktionen
    void push(int v);
    void pop();
    int top();
    bool empty();

private:
    lnode* topn;
};

#endif //INF1_CPLUS_LEARNING_STACKCLASS_H


