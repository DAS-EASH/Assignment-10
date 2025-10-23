#include <iostream>
#include <string>

using namespace std;

// Define the Item structure
struct Item {
    int id;
    string name;
    float cost;
};

// Function prototypes
void sortItems(Item items[], int size);
void displayItems(const Item items[], int size);
float calculateAverage(const Item items[], int size);

int main() {
    const int SIZE = 8;
    Item items[SIZE];

    // Input items
    cout << "Enter details for " << SIZE << " items:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "\nItem " << i + 1 << ":\n";
        cout << "Enter ID: ";
        cin >> items[i].id;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, items[i].name);
        cout << "Enter Cost: ";
        cin >> items[i].cost;
    }

    // Sort items by cost in descending order
    sortItems(items, SIZE);

    // Display sorted items
    cout << "\nSorted Items (by cost in descending order):\n";
    cout <<" "  << "ID" << " "  << "Name" << " " << "Cost" << endl;
    cout << string(35, '-') << endl;
    displayItems(items, SIZE);

    // Calculate and display average cost
    float avgCost = calculateAverage(items, SIZE);
    cout << "\nAverage cost of all items: $" << fixed << " " << avgCost << endl;

    return 0;
}

void sortItems(Item items[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (items[j].cost < items[j + 1].cost) {
                // Swap items
                Item temp = items[j];
                items[j] = items[j + 1];
                items[j + 1] = temp;
            }
        }
    }
}

void displayItems(const Item items[], int size) {
    for (int i = 0; i < size; i++) {
        cout << " " << items[i].id 
             << " " << items[i].name 
             << " " << fixed << " " << items[i].cost << endl;
    }
}

float calculateAverage(const Item items[], int size) {
    float sum = 0;
    for (int i = 0; i < size; i++) {
        sum += items[i].cost;
    }
    return sum / size;
}