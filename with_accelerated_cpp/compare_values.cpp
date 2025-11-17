#include <string>
#include <iostream>

int main()
{
    std::cout << "Input first value to compare? ";
    int val_1;
    std::cin >> val_1;
    std::cout << "Input second value to compare? ";
    int val_2;
    std::cin >> val_2;

    if (val_1 > val_2)
    {
        std::cout << val_1 << " is bigger than " << val_2 << std::endl;
    }
    else if (val_2 > val_1)
    {
        std::cout << val_2 << " is bigger than " << val_1 << std::endl;
    }
    else
    {
        std::cout << val_1 << " is equal to " << val_2 << std::endl;
    }

}