#include <iostream>
#include <string>
using namespace std;

// Define Marks structure
struct Marks {
    float math;
    float science;
    float english;
};

// Define Student structure
struct Student {
    int rollNo;
    string name;
    Marks marks;
};

// Function prototypes
float calculateAverage(const Marks& marks);
void findHighestAndLowest(const Student students[], int size, 
                         Student& highest, Student& lowest);
void displayStudent(const Student& student);

int main() {
    const int SIZE = 5;
    Student students[SIZE];
    Student highestStudent, lowestStudent;

    // Input student details
    cout << "Enter details for " << SIZE << " students:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        cout << "Enter Roll Number: ";
        cin >> students[i].rollNo;
        
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, students[i].name);
        
        cout << "Enter Marks:\n";
        cout << "Mathematics: ";
        cin >> students[i].marks.math;
        cout << "Science: ";
        cin >> students[i].marks.science;
        cout << "English: ";
        cin >> students[i].marks.english;
    }

    // Find students with highest and lowest averages
    findHighestAndLowest(students, SIZE, highestStudent, lowestStudent);

    // Display results
    cout << "\n----- Results -----\n";
    cout << "\nStudent with Highest Average Marks:\n";
    displayStudent(highestStudent);
    
    cout << "\nStudent with Lowest Average Marks:\n";
    displayStudent(lowestStudent);

    return 0;
}

float calculateAverage(const Marks& marks) {
    return (marks.math + marks.science + marks.english) / 3.0f;
}

void findHighestAndLowest(const Student students[], int size, 
                         Student& highest, Student& lowest) {
    float maxAvg = -1, minAvg = 101; // Assuming marks are between 0 and 100
    
    for (int i = 0; i < size; i++) {
        float avg = calculateAverage(students[i].marks);
        
        if (avg > maxAvg) {
            maxAvg = avg;
            highest = students[i];
        }
        if (avg < minAvg) {
            minAvg = avg;
            lowest = students[i];
        }
    }
}

void displayStudent(const Student& student) {
    float avg = calculateAverage(student.marks);
    cout << "Roll Number: " << student.rollNo << endl;
    cout << "Name: " << student.name << endl;
    cout << "Marks:\n";
    cout << "  Mathematics: " << student.marks.math << endl;
    cout << "  Science: " << student.marks.science << endl;
    cout << "  English: " << student.marks.english << endl;
    cout << "Average Marks: " << avg << endl;
}