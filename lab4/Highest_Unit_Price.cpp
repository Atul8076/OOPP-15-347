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

Item findMostExpensiveItem(const vector<Item>& cart) {
    auto maxItem = cart[0];
    for (const auto& item : cart) {
        if (item.price > maxItem.price) {
            maxItem = item;
        }
    }
    return maxItem;
}

int main() {
    int n;
    cout << "Enter number of items: ";
    cin >> n;

    if (n <= 0) {
        cout << "Cart is empty." << endl;
        return 0;
    }

    vector<Item> cart(n);
    for (auto& item : cart) {
        cout << "Enter name, quantity, and price: ";
        cin >> ws;
        getline(cin, item.name);
        cin >> item.quantity >> item.price;
    }

    auto expensiveItem = findMostExpensiveItem(cart);
    cout << "\nItem with Highest Unit Price:\n";
    cout << "Name: " << expensiveItem.name << endl;
    cout << "Quantity: " << expensiveItem.quantity << endl;
    cout << "Unit Price: Rs. " << fixed << setprecision(2) << expensiveItem.price << endl;

    return 0;
}

