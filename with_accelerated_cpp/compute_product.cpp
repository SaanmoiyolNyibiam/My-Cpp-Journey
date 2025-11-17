#include <string>
#include <iostream>

int main()
{
    int total = 1;
    for (int i = 2; i <= 10; ++i)
    {
        total *= i;
    }
    std::cout << total << std::endl;

    return 0;
}