#include <iostream>
#include <string>

using namespace std;

// Maximum number of items in the inventory
const int MAX_ITEMS = 100;

// Structure to represent an item in the inventory
struct Item {
int id;
string name;
int quantity;
double price;
};

// Class to manage the inventory
class Inventory {
private:
Item items[MAX_ITEMS];
int itemCount=0;

public:
// Constructor to initialize the inventory

// Function to add a new item to the inventory
void addItem(int id, const string& name, int quantity, double price) {

for (int i = 0; i < itemCount; i++)
if (items[i].id == id) {cout<<"item already exists"<<endl;
return;}

if (itemCount < MAX_ITEMS) {

items[itemCount] = {id, name, quantity, price};
++itemCount;}

 else {
cout << "Inventory is full. Cannot add more items." << endl;
}
for (int i = 0; i < itemCount; i++) {
if (items[i].id != id) {cout<<"item already exists"<<endl;}}

}

// Function to display all items in the inventory
void displayItems() {
if (itemCount == 0) {
cout << "Inventory is empty." << endl;
return;
}
cout << "Inventory List:" << endl;
cout << "ID\tName\t\tQuantity\tPrice" << endl;
for (int i = 0; i < itemCount; i++) {
cout << items[i].id << "\t" << items[i].name << "\t\t" << items[i].quantity << "\t\t" << items[i].price << endl;
}
}

// Function to search for an item by ID
void searchItem(int id) {
for (int i = 0; i < itemCount; i++) {
if (items[i].id == id) {
cout << "Item found:" << endl;
cout << "ID: " << items[i].id << endl;
cout << "Name: " << items[i].name << endl;
cout << "Quantity: " << items[i].quantity << endl;
cout << "Price: " << items[i].price << endl;
return;
}
}
cout << "Item with ID " << id << " not found." << endl;
}
};

// Main function
int main() {
Inventory inventory;
int choice;
while (true) {
cout << "\nInventory Management System" << endl;
cout << "1. Add Item" << endl;
cout << "2. Display Items" << endl;
cout << "3. Search Item" << endl;
cout << "4. Exit" << endl;
cout << "Enter your choice: ";
cin >> choice;

if (choice == 1) {
int id, quantity;
string name;
double price;
cout << "Enter item ID: ";
cin >> id;
cout << "Enter item name: ";
cin.ignore(); // To clear the newline character left in the buffer
getline(cin, name);
cout << "Enter quantity: ";
cin >> quantity;
cout << "Enter price: ";
cin >> price;
inventory.addItem(id, name, quantity, price);
} else if (choice == 2) {
inventory.displayItems();
} else if (choice == 3) {
int id;
cout << "Enter item ID to search: ";
cin >> id;
inventory.searchItem(id);
} else if (choice == 4) {
break;
} else {
cout << "Invalid choice. Please try again." << endl;
}
}

return 0;
}
