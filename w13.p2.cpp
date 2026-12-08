#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>

using namespace std;

// Structure for student data
struct Student {
    string firstName;
    string lastName;
    double gpa;
};

// Function to display all students
void displayStudents(const vector<Student>& students) {
    cout << "\nStudent Records:\n";
    cout << string(40, '-') << endl;
    for (const auto& s : students) {
        cout << s.firstName << " " << s.lastName << " - GPA: "
            << fixed << setprecision(2) << s.gpa << endl;
    }
    cout << string(40, '-') << endl;
}

int main() {
    
    const int NUM_STUDENTS = 10;
    vector<Student> students(NUM_STUDENTS);
    ifstream inFile("students.txt"); // Data file

    if (!inFile) {
        cerr << "Error: Could not open file 'students.txt'." << endl;
        return 1;
    }

    // Read data from file into vector
    for (int i = 0; i < NUM_STUDENTS && inFile; ++i) {
        inFile >> students[i].firstName >> students[i].lastName >> students[i].gpa;
    }
    inFile.close();

    // Display results
    displayStudents(students);

    return 0;
}