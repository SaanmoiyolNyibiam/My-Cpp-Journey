#include <iostream>
#include <string>

using std::cout;
using std::cin;
using std::string;
using std::endl;


int main()
{
    // ask for the users name
    cout << "What is your name? ";

    // read the name
    string name;
    cin >> name;

    // build message to be written
    string greeting = "Hello " + name + '!';

    // number of rows surrounding name
    std::cout << "What should be the padding your frame? ";
    int pad = 0;
    cin >> pad;

    // total number of rows to be printed
    const int rows = (pad * 2) + 3;

    // separate the output from the input
    cout << endl;

    // number of rows index
    int r = 0;

    // invariant: we have written r rows so far
    while (r != rows) {
        // write each row to standard output
        const string::size_type cols = greeting.size() + (pad * 2) + 2;
        string::size_type col_index = 0;

        // invariant: we have written col_index number of characters
        while (col_index != cols)
        {
            // write each character in column to standard output
            if ((r == 0) || (r == (rows - 1))|| (col_index == 0) || (col_index == (cols - 1)) ) {
                cout << '*';
                if (col_index == (cols - 1)) {
                    cout << '\n';
                }
                ++col_index;
            } else {
                if ((r == (pad + 1)) && (col_index == (pad + 1))) {
                    cout << greeting;
                    col_index += greeting.size();
                } else {
                    cout << ' ';
                    ++col_index;
                }
            }
        }

        ++r;
    }

    return 0;
}