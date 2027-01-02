#include <iostream>
#include <vector>

int maxSumme(const std::vector<int>& v){

    // wert wird immer neu überschreiben bis max nicht mehr kleiner ist als each
    int max = v[0];

    for (int each : v)
    {
        if (max < each)
        {
            max = each;
        }
    }

    return max; // return ist wichtig für eine in Funktion
}

int main()
{
    std::vector<int> numbervec = {10, 10000, 30, 40, 2000000};

    int ausgabe = maxSumme(numbervec);
    std::cout << ausgabe << std::endl;
}