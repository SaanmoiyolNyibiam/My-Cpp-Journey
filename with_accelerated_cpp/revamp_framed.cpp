#include <iostream>
#include <string>

int main()
{
    // ask for the users name
    std::cout << "What is your name ";

    // read the name
    std::string name;
    std::cin >> name;

    // build message to be written
    std::string greeting = "Hello " + name + '!';

    // number of rows surrounding name
    const int pad = 1;

    // total number of rows to be printer
    const int rows = (pad * 2) + 3;

    // separate the output from the input
    std::cout << std::endl;

    // number of rows index
    int r = 0;

    // invariant: we have written r rows so far
    while (r != rows) {
        // write each row to standard output
        const std::string::size_type cols = greeting.size() + (pad * 2) + 2;
        std::string::size_type col_index = 0;

        // invariant: we have written col_index number of characters
        while (col_index != cols)
        {
            // write each character in column to standard output
            if ((r == 0) || (r == (rows - 1))|| (col_index == 0) || (col_index == (cols - 1)) ) {
                std::cout << '*';
                if (col_index == (cols - 1)) {
                    std::cout << '\n';
                }
                ++col_index;
            } else {
                if ((r == (pad + 1)) && (col_index == (pad + 1))) {
                    std::cout << greeting;
                    col_index += greeting.size();
                } else {
                    std::cout << ' ';
                    ++col_index;
                }
            }
        }

        ++r;
    }

    return 0;
}