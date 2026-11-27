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

    auto totalPayable = calculateTotal(cart);
    cout << "\nTotal Amount Payable: Rs. " << fixed << setprecision(2) << totalPayable << endl;

    return 0;
}
