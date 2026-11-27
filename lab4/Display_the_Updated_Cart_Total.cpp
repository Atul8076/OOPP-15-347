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

double calculateTotal(const vector<Item>& cart) {
    auto total = 0.0;
    for (const auto& item : cart) {
        total += item.quantity * item.price;
    }
    return total;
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
    auto updatedTotal = calculateTotal(cart);

    cout << "\nUpdated Cart Total After Discount: Rs. " << fixed << setprecision(2) << updatedTotal << endl;

    return 0;
}
