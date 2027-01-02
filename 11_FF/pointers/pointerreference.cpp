#include <iostream>

/*
void change(int*& p) // int*& p => referenz auf Pointervar, Type int*
{
    std::cout << "------------" << std::endl;
    std::cout << p << std::endl;
    p = nullptr;
    std::cout << p << std::endl; // p wird auf nullpointer
}
*/

void redirect(int*& p, int& target)
{
    p = &target;
}

int main()
{

    /* ---------- 1 ----------
    int a = 19;

    int* ptr = &a;

    std::cout << ptr << std::endl; // Wert im ptr (Adresse von a)
    std::cout << &ptr << std::endl; // Adresse vom ptr selbst

    change(ptr); // ptr selbst wird nullpointer
    std::cout << ptr << std::endl;
    */

    // ---------- 2 ----------
    int a2 = 10;
    int b2 = 20;

    std::cout << a2 << std::endl;
    std::cout << &a2 << std::endl;
    std::cout << "------------" << std::endl;

    std::cout << b2 << std::endl;
    std::cout << &b2 << std::endl;
    std::cout << "------------" << std::endl;

    int* ptr1 = &a2; // ptr1 = adresse von a2;
    std::cout << ptr1 << std::endl;
    std::cout << "------------" << std::endl;

    redirect(ptr1, b2);
    std::cout << ptr1 << std::endl;
    std::cout << *ptr1 << std::endl;

}