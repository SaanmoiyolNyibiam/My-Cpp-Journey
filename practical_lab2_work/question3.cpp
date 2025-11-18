#include <iostream>
#include <cmath> // For M_PI
#include <fstream>
#include <vector>

using namespace std;

struct dms {
    float degrees;
    float minutes;
    double seconds;
    // accel_at_height(float a, float h) : acceleration(a), height(h) {}
};

// Function to convert radians to degrees, minutes, seconds
dms convertRadiansToDMS(double radians)
{
    float degrees;
    float minutes;
    double seconds;

    // Convert radians to decimal degrees
    double decimalDegrees = radians * (180.0 / M_PI);

    // Extract whole degrees
    degrees = static_cast<int>(decimalDegrees);

    // Calculate minutes
    double fractionalDegrees = decimalDegrees - degrees;
    double totalMinutes = fractionalDegrees * 60.0;

    // Extract whole minutes
    minutes = static_cast<int>(totalMinutes);

    // Calculate seconds
    double fractionalMinutes = totalMinutes - minutes;
    seconds = fractionalMinutes * 60.0;

    dms convertedRad = {degrees, minutes, seconds};

    return convertedRad;
}

int main()
{
    double angleInRadians = 0.785398; // Example: pi/4 radians
    int degrees;
    int minutes;
    double seconds;
    vector<float> extractedRads;

    ifstream inputFile("./radians.txt");
    if (!inputFile.is_open()) {
        cerr << "Error: Could not open radians.txt" << endl;
        return 1;
    }
    float rad;
        while (inputFile >> rad) {
            extractedRads.push_back(rad);
        }
    inputFile.close();
    for (float rad: extractedRads) {
        dms allConversions = convertRadiansToDMS(rad);
        cout << "Angle in Radians: " << rad << endl;
        cout << "Angle in DMS: " << allConversions.degrees << "° " << allConversions.minutes << "' " << allConversions.seconds << "\"" << endl;
    }

    return 0;
}
