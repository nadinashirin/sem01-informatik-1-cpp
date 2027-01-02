#include <iostream>
#include <vector>

int maxSumme(const std::vector<int>& v){

    int max = v[0];

    for (int each : v)
    {
        if (max < each)
        {
            max = each;
        }
    }

    return max;
}

int main()
{
    std::vector<int> numbervec = {10, 20, 30, 40, 50};

    int ausgabe = maxSumme(numbervec);
    std::cout << ausgabe << std::endl;
}