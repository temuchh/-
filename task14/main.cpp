#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Product {
    string name;
    double price;
    int quantity;
};

int main() {
    const int N = 3;
    Product products[N];

    for (int i = 0; i < N; i++) {
        cout << "Product " << i + 1 << " - name: ";
        getline(cin, products[i].name);
        cout << "Product " << i + 1 << " - price: ";
        cin >> products[i].price;
        cout << "Product " << i + 1 << " - quantity: ";
        cin >> products[i].quantity;
        cin.ignore();
    }

    double totalValue = 0;
    for (int i = 0; i < N; i++) {
        totalValue += products[i].price * products[i].quantity;
    }

    cout << fixed << setprecision(2);
    cout << "Total warehouse value: " << totalValue << " UAH" << endl;

    return 0;
}
