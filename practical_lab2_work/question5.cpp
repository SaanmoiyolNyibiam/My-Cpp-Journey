#include <iostream>
#include <iomanip>
#include <cmath> // Required for std::ceil()

using namespace std;

int main()
{
    double weight;
    double cost;

    // Set output formatting for currency (fixed decimal, 2 places)
    cout << fixed << setprecision(2);

    cout << "Enter the weight of the package in pounds: ";
    if (!(cin >> weight))
    {
        cout << "Invalid input. Please enter a numerical weight." << endl;
        return 1; // Exit if input is not a number
    }

    const double BASE_WEIGHT_LIMIT = 2.0;
    const double MAX_ACCEPTABLE_WEIGHT = 100.0;
    const double EXCESS_WEIGHT_BENCHMARK = 70.0;
    const double SURCHARGE = 10.0;
    const double BASE_COST = 10.0;
    const double COST_PER_POUND_OVER = 3.75;

    if (weight > MAX_ACCEPTABLE_WEIGHT)
    {
        cout << "Package too heavy: " << weight << " lbs. Maximum weight accepted is 100.00 lbs." << endl;
    }
    else if (weight >= EXCESS_WEIGHT_BENCHMARK && weight <= MAX_ACCEPTABLE_WEIGHT)
    {
        // Calculate the excess weight (anything over 2 lbs)
        double excess_weight = weight - BASE_WEIGHT_LIMIT;

        // Use std::ceil() to charge for each pound or fraction
        double units_to_charge = ceil(excess_weight);

        cost = BASE_COST + (units_to_charge * COST_PER_POUND_OVER) + SURCHARGE;

        cout << "Mailing cost: $" << cost << endl;
    }
    else if (weight <= BASE_WEIGHT_LIMIT)
    {
        cost = BASE_COST;
        cout << "Mailing cost: $" << cost << endl;
    }
    else
    {
        // Calculate the excess weight (anything over 2 lbs)
        double excess_weight = weight - BASE_WEIGHT_LIMIT;

        // Use std::ceil() to charge for "each pound or fraction thereof"
        // e.g., 3.1 lbs excess becomes 4 units charged (ceil(3.1) = 4)
        double units_to_charge = ceil(excess_weight);

        cost = BASE_COST + (units_to_charge * COST_PER_POUND_OVER);

        cout << "Mailing cost: $" << cost << endl;
    }

    return 0;
}
