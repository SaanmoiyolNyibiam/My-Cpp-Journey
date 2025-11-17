#include <iostream>
#include <string>

// defines standard libraries to be used
using std::cout;
using std::cin;
using std::string;
using std::endl;

int main()
{
    // ask for the users name
    cout << "What is your name ";

    // read the name
    string name;
    cin >> name;

    // build message to be written
    string greeting = "Hello " + name + '!';

    // number of rows surrounding name
    const int pad = 1;

    // total number of rows to be printer
    const int rows = (pad * 2) + 3;

    // separate the output from the input
    cout << endl;

    // invariant: we have written r rows so far
    for (int r = 0; r != rows; ++r)
    {
        // write each row to standard output
        string::size_type cols = greeting.size() + (pad * 2) + 2;
        string::size_type col_index = 0;

        // invariant: we have written col_index number of characters
        while (col_index != cols)
        {
                if ((r == (pad + 1)) && (col_index == (pad + 1))) {
                    cout << greeting;
                    col_index += greeting.size();
                } else {
                    if ((r == 0) || (r == (rows - 1))|| (col_index == 0) || (col_index == (cols - 1)) ) {
                        cout << '*';
                        if (col_index == (cols - 1)) {
                            cout << '\n';
                        }
                    } else {
                        cout << ' ';
                    }
                    ++col_index;
                }
        }
    }
    return 0;
}