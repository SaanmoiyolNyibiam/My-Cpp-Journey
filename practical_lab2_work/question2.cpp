#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main(){
    // declare variables and constants
    float F; // future value of the account
    float P; // Initial amount
    float I; // Annual interest rate
    const float n = 5; // number of years interest is accrued

    // collect variable input from user
    cout << "What is the initial amount P? ";
    cin >> P;
    cout << "What is the annual interest rate I? ";
    cin >> I;

    // compute future value using formula
    float F = P * (pow((1 + (I/1200)), n));

    // output result
    cout << "The future value is" << F << endl;
    return 0;
}