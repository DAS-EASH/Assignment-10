#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    float salary;
};

// Function prototypes
void displayAllEmployees(const Employee employees[], int size);
void searchEmployee(const Employee employees[], int size, int searchId);
void increaseSalary(Employee employees[], int size);
void displayMenu();

int main() {
    const int SIZE = 10;
    Employee employees[SIZE];
    int choice;

    // Input employee details
    cout << "Enter details for " << SIZE << " employees:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "\nEmployee " << i + 1 << ":\n";
        cout << "Enter ID: ";
        cin >> employees[i].id;
        
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, employees[i].name);
        
        cout << "Enter Salary: ";
        cin >> employees[i].salary;
    }

    // Menu-driven loop
    do {
        displayMenu();
        cout << "Enter your choice (1-4): ";
        cin >> choice;

        switch (choice) {
            case 1:
                displayAllEmployees(employees, SIZE);
                break;
            case 2:
                int searchId;
                cout << "Enter employee ID to search: ";
                cin >> searchId;
                searchEmployee(employees, SIZE, searchId);
                break;
            case 3:
                increaseSalary(employees, SIZE);
                cout << "Salaries updated successfully!\n";
                break;
            case 4:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
        cout << "\n";
    } while (choice != 4);

    return 0;
}

void displayMenu() {
    cout << "\n----- EMPLOYEE MANAGEMENT SYSTEM -----\n";
    cout << "1. Display all employee details\n";
    cout << "2. Search employee by ID\n";
    cout << "3. Increase salary of employees\n";
    cout << "4. Exit\n";
}

void displayAllEmployees(const Employee employees[], int size) {
    cout << "\nEmployee Details:\n";
    cout << "ID\tName\t\tSalary\n";
    cout << "--------------------------------\n";
    for (int i = 0; i < size; i++) {
        cout << employees[i].id << "\t"
             << employees[i].name << "\t\t"
             << employees[i].salary << endl;
    }
}

void searchEmployee(const Employee employees[], int size, int searchId) {
    bool found = false;
    for (int i = 0; i < size; i++) {
        if (employees[i].id == searchId) {
            cout << "\nEmployee found!\n";
            cout << "ID: " << employees[i].id << endl;
            cout << "Name: " << employees[i].name << endl;
            cout << "Salary: " << employees[i].salary << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Employee with ID " << searchId << " not found!\n";
    }
}

void increaseSalary(Employee employees[], int size) {
    for (int i = 0; i < size; i++) {
        if (employees[i].salary < 30000) {
            employees[i].salary *= 1.10; // Increase by 10%
        }
    }
}