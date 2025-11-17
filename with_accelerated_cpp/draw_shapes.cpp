#include <iostream>
#include <string>

using std::string;
using std::cout;

void draw_square(int size)
{
    for (size_t row = 0; row < size; ++row)
    {
        for (size_t column = 0; column < size; ++column)
        {
            cout << "*";
        }
        cout << "\n";
    }
}

void draw_rectangle(int height, int width)
{
    for (size_t rows = 0; rows < height; rows++)
    {
        for (size_t columns = 0; columns < width; columns++)
        {
            cout << "*";
        }
        cout << "\n";

    }

}

int main()
{
    draw_square(2);
    draw_rectangle(5, 10);

    return 0;
}