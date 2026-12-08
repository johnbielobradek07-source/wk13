#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

// Structure to hold car information
struct Car {
    string make;
    string model;
    double msrp;
};

// Function to load cars from a file into an array
bool loadCars(const string& filename, Car cars[], int size) {
    ifstream file("cars.txt");
    if (!file) {
		openFile.("(cars.txt)");
        cerr << "Error: Could not open file '" << filename << "'\n";
        return false;
    }

    for (int i = 0; i < size; ++i) {
        if (!(file >> cars[i].make >> cars[i].model >> cars[i].msrp)) {
            cerr << "Error: Not enough data in file for " << size << " cars.\n";
            return false;
        }
    }

    file.close();
    return true;
}

// Function to display the cars
void displayCars(const Car cars[], int size) {
    cout << left << setw(15) << "Make"
        << setw(15) << "Model"
        << setw(10) << "MSRP" << "\n";
    cout << string(40, '-') << "\n";

    for (int i = 0; i < size; ++i) {
        cout << left << setw(15) << cars[i].make
            << setw(15) << cars[i].model
            << "$" << fixed << setprecision(2) << cars[i].msrp << "\n";
    }
}

int main() {
    const int SIZE = 10;
    Car cars[SIZE];

    string filename = "cars.txt";

    if (loadCars(filename, cars, SIZE)) {
        displayCars(cars, SIZE);
    }
    else {
        cerr << "Program terminated due to file error.\n";
        return 1;
    }

    return 0;
}