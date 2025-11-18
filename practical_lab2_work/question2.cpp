#include <iostream>
#include <string>
#include <cmath>
#include <fstream>
#include <iomanip>

using namespace std;

int main(){
    // declare variables and constants
    float F; // future value of the account
    float P; // Initial amount
    float I; // Annual interest rate
    float n_years; // number of years interest is accrued
    cout << fixed << setprecision(2);

    // collect variable input from user
    cout << "What is the initial amount P? ";                             cin >> P;                                                             cout << "What is the annual interest rate I? ";
    cin >> I;
    cout << "What is the number of years to accrue interest? ";
    cin >> n_years;

    ofstream outputFile("interest.txt");
    outputFile << fixed << setprecision(2);

    // Check if the file opened successfully
    if (!outputFile.is_open()) {
        cout << "Error: Could not open the file for writing." << endl;
        return 1;
    }

    // Write initial parameters to the console and the file
    cout << "\nGenerating report and writing to interest.txt...\n" << endl;
    outputFile << "Initial Amount (P): " << P << endl;
    outputFile << "Annual Interest Rate (I): " << I << "%" << endl;
    outputFile << "Number of Years: " << n_years << endl;
    outputFile << "------------------------------------------" << endl;

    // compute the number of months to accrue intrest
    int n_months = 12 * n_years;
    int year_trackr = 1;
    int year_num = 1;
    for(int n = 1; n <= n_months; n++) {
	// compute future value using formula
	if (n == year_trackr) {
		// write header to both console and file
		cout << "YEAR " << year_num << " OF INTEREST" << endl;
		outputFile << "YEAR " << year_num << " OF INTEREST" << endl;
		year_trackr += 12;
		year_num++;
	}
    	F = P * (pow((1 + (I/1200)), n));
	// write results to the console
	cout << "Month " << n;
	cout << " | Future Value: " << F << endl;

	// write resuts to the file
	outputFile << "Month " << n;
        outputFile << " | Future Value: " << F << endl;
    }

    outputFile.close();

    cout << "\nReport generation complete, check the interest.txt for result." << endl;

    return 0;
}
