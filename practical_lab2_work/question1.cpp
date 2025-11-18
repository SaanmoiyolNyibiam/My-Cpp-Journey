#include <iostream>
#include <string>
#include <cmath>
#include <vector>

using namespace std;

struct accel_at_height {
    float acceleration;
    float height;
    accel_at_height(float a, float h) : acceleration(a), height(h) {}
};

int main() {
    // declare variables and constants
    const float G = 6.672e11f; // gravitational constant in Nm^2/kg^2
    const float M = 5.98e24f; // mass of the earth in kg
    const float R = 6371.0f; // mean radius of the earth in km
    float h; // height above earth's surface in m
    float acceleration;
    int min_h, max_h, incr;

    // collect essential parameters for logic implementation
    cout << "What will be the minumum height value? ";
    cin >> min_h;
    cout << "What will be the maximum height value? ";
    cin >> max_h;
    cout << "What is the increment value? ";
    cin >> incr;

    // output result in a table
    vector<accel_at_height> table_vals;
    for (h = min_h; h < max_h; h += incr) {
        // compute acceleration using formula
        acceleration = -1.0f * (G * (M/pow((R + h), 2)));
        // save height and corresponding acceleration in vector
        table_vals.emplace_back(acceleration, h);
    }

    cout << "At height\t|"<< "Acceleration"<< endl;
    cout << "-----------------------------"<< endl;
    for (accel_at_height table_val: table_vals) {
        cout << table_val.height << "km\t|"<< table_val.acceleration << "m/s^2"<< endl;
    }
    cout << table_vals.size() << " size of table"<< endl;

    return 0;
}
