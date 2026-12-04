#include <iostream>
#include <bits/stdc++.h>

using namespace std;

class Item {
public:
    string name;
    int quantity;
    double unitPrice;

    Item(string itemName, int itemQuantity, double itemUnitPrice) {
        name = itemName;
        quantity = itemQuantity;
        unitPrice = itemUnitPrice;
    }

    double getTotalValue() {
        return quantity * unitPrice;
    }
};

class Inventory {
private:
    vector<Item> items;

public:
    void addItem(string name, int quantity, double unitPrice) {
        if (quantity < 0) {
            cout << "Quantity cannot be negative." << endl;
            return;
        }
        if (unitPrice < 0) {
            cout << "Unit price cannot be negative." << endl;
            return;
        }

        Item newItem(name, quantity, unitPrice);
        items.push_back(newItem);
        cout << "Item \"" << name << "\" added." << endl;
    }

    void removeItem(string name) {
        for (int i = 0; i < items.size(); i++) {
            if (items[i].name == name) {
                items.erase(items.begin() + i);
                cout << "Item \"" << name << "\" removed." << endl;
                return;
            }
        }
        cout << "Item not found." << endl;
    }

    void updateQuantity(string name, int change) {
        for (int i = 0; i < items.size(); i++) {
            if (items[i].name == name) {
                int newQuantity = items[i].quantity + change;
                if (newQuantity < 0) {
                    cout << "Error: quantity cannot go below 0. Current quantity: "
                         << items[i].quantity << endl;
                    return;
                }
                items[i].quantity = newQuantity;
                cout << "Updated quantity: " << items[i].quantity << endl;
                return;
            }
        }
        cout << "Item not found." << endl;
    }

    void searchItem(string name) {
        for (int i = 0; i < items.size(); i++) {
            if (items[i].name == name) {
                cout << "Item: " << items[i].name
                     << " | Qty: " << items[i].quantity
                     << " | Price: " << items[i].unitPrice << " EGP"
                     << " | Total: " << items[i].getTotalValue() << " EGP" << endl;
                return;
            }
        }

            cout << "No matching item found." << endl;

    }

    void displayInventory() {
        if (items.empty()) {
            cout << "Inventory is empty." << endl;
            return;
        }

        double grandTotal = 0;
        for (int i = 0; i < items.size(); i++) {
            double itemTotal = items[i].getTotalValue();
            grandTotal = grandTotal + itemTotal;
            cout << "Item: " << items[i].name
                 << " | Qty: " << items[i].quantity
                 << " | Price: " << items[i].unitPrice << " EGP"
                 << " | Total: " << itemTotal << " EGP" << endl;
        }
        cout << "Total Inventory Value: " << grandTotal << " EGP" << endl;
    }
};

int main() {
    Inventory inventory;
    int choice = 0;

    cout << "=== Inventory Management System ===" << endl;
    cout << "1. Add Item" << endl;
    cout << "2. Remove Item" << endl;
    cout << "3. Update Quantity" << endl;
    cout << "4. Search Item" << endl;
    cout << "5. Display Inventory" << endl;
    cout << "6. Exit" << endl;

    while (choice != 6) {
        cout << "\nChoose an option: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            string name;
            int quantity;
            double unitPrice;
            cout << "Enter item name: ";
            getline(cin, name);
            cout << "Enter quantity: ";
            cin >> quantity;
            cout << "Enter unit price: ";
            cin >> unitPrice;
            cin.ignore();
            inventory.addItem(name, quantity, unitPrice);
        }
        else if (choice == 2) {
            string name;
            cout << "Enter item name to remove: ";
            getline(cin, name);
            inventory.removeItem(name);
        }
        else if (choice == 3) {
            string name;
            int change;
            cout << "Enter item name: ";
            getline(cin, name);
            cout << "Enter quantity change: ";
            cin >> change;
            cin.ignore();
            inventory.updateQuantity(name, change);
        }
        else if (choice == 4) {
            string name;
            cout << "Enter item name to search: ";
            getline(cin, name);
            inventory.searchItem(name);
        }
        else if (choice == 5) {
            inventory.displayInventory();
        }
        else if (choice == 6) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid option. Please try again." << endl;
        }
    }

    return 0;
}
