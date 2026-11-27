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

void displayCart(const vector<Item>& cart) {
    cout << left << setw(20) << "Item Name"
         << setw(12) << "Quantity"
         << setw(15) << "Unit Price"
         << setw(15) << "Subtotal" << endl;
    cout << string(62, '-') << endl;

    for (const auto& item : cart) {
        auto subtotal = item.quantity * item.price;
        cout << left << setw(20) << item.name
             << setw(12) << item.quantity
             << setw(15) << fixed << setprecision(2) << item.price
             << setw(15) << fixed << setprecision(2) << subtotal << endl;
    }
    cout << string(62, '-') << endl;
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

    cout << "Shopping Cart"<<endl;;
    displayCart(cart);

    return 0;
}
