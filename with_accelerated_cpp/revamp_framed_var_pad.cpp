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
    const int pad_tb = 2;
    const int pad_lr = 1;

    // total number of rows to be printer
    const int rows = (pad_tb * 2) + 3;

    // separate the output from the input
    std::cout << std::endl;

    // number of rows index
    int r = 0;

    // invariant: we have written r rows so far
    while (r != rows) {
        // write each row to standard output
        const std::string::size_type cols = greeting.size() + (pad_lr * 2) + 2;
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
                if ((r == (pad_tb + 1)) && (col_index == (pad_lr + 1))) {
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