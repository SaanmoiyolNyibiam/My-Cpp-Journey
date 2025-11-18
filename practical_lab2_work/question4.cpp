#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
    cout << "Table of base-10 logarithm of values from 1 - 10" << endl;
    cout << "Val/log\t" << "X.0\t" << "X.1\t" << "X.2\t" << "X.3\t" << "X.4\t"<< endl;
    for (int row = 1; row <= 5; row++) {
        float row_float = static_cast<float>(row);
        cout << fixed << setprecision(2) << row_float << "\t";
        for (int step = 0; step < 5; step++) {
            // Calculate the precise floating point value using integer arithmetic
            float i = row + static_cast<float>(step) * 0.1f;
            cout << fixed << setprecision(3) << log10(i) << "\t";
        }
        cout << endl;
    }
    return 0;
}
