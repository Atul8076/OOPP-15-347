#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

class Item {
public:
    string name;
    int quantity;
    double price;
};

void applyDiscount(vector<Item>& cart) {
    for (auto& item : cart) {
        if (item.price > 1000.0) {
            item.price *= 0.90;
        }
    }
}

void displayCart(const vector<Item>& cart) {
    cout << left << setw(20) << "Item Name"
         << setw(12) << "Quantity"
         << setw(15) << "Unit Price" << endl;
    cout << string(47, '-') << endl;

    for (const auto& item : cart) {
        cout << left << setw(20) << item.name
             << setw(12) << item.quantity
             << setw(15) << fixed << setprecision(2) << item.price << endl;
    }
}

int main() {
    int n;
    cout << "Enter number of items: ";
    cin >> n;

    vector<Item> cart(n);
    for (auto& item : cart) {
        cout << "Enter name, quantity, and price: ";
        cin >> ws;
        getline(cin, item.name);
        cin >> item.quantity >> item.price;
    }

    applyDiscount(cart);

    cout << "\n--- Prices After 10% Discount (for items > Rs. 1000) ---\n";
    displayCart(cart);

    return 0;
}
