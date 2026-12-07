

#ifndef INF1_CPLUS_LEARNING_STACKCLASS_H
#define INF1_CPLUS_LEARNING_STACKCLASS_H

#endif //INF1_CPLUS_LEARNING_STACKCLASS_H


struct lnode {
    int value;
    lnode* next; // speichert die Adresse des nächsten Knotens

    // konstructor (zwei Parameter)
    lnode(int v, lnode* n)
        : value(v), next(n) {} // initialisierungs liste

};