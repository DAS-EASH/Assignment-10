#include <iostream>
#include <string>
using namespace std;

struct SalesRecord {
    string month;
    float amount;
};

// Function prototypes
void inputSalesData(SalesRecord sales[], int size);
float calculateAverage(const SalesRecord sales[], int size);
void displayAboveAverage(const SalesRecord sales[], int size);
void displayAllData(const SalesRecord sales[], int size);

int main() {
    const int MONTHS = 12;
    SalesRecord sales[MONTHS];

    // Input sales data
    inputSalesData(sales, MONTHS);

    // Display all sales data
    cout << "\nAll Sales Data:\n";
    displayAllData(sales, MONTHS);

    // Display months with above-average sales
    displayAboveAverage(sales, MONTHS);

    return 0;
}

void inputSalesData(SalesRecord sales[], int size) {
    string months[12] = {"January", "February", "March", "April", "May", "June",
                        "July", "August", "September", "October", "November", "December"};
    
    cout << "Enter sales data for each month:\n";
    for (int i = 0; i < size; i++) {
        sales[i].month = months[i];
        cout << months[i] << ": ";
        cin >> sales[i].amount;
    }
}

void displayAllData(const SalesRecord sales[], int size) {
    cout << "\nMonth\t\tAmount\n";
    cout << "------------------------\n";
    for (int i = 0; i < size; i++) {
        cout << sales[i].month << "\t\t" << sales[i].amount << endl;
    }
}

float calculateAverage(const SalesRecord sales[], int size) {
    float total = 0;
    for (int i = 0; i < size; i++) {
        total += sales[i].amount;
    }
    return total / size;
}

void displayAboveAverage(const SalesRecord sales[], int size) {
    float average = calculateAverage(sales, size);
    cout << "\nMonths with above-average sales (Average: " << average << "):\n";
    cout << "------------------------\n";
    
    for (int i = 0; i < size; i++) {
        if (sales[i].amount > average) {
            cout << sales[i].month << ": " << sales[i].amount << endl;
        }
    }
}