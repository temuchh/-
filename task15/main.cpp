#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Product {
    string name;
    double price;
};

int main() {
    const int N = 3;
    Product products[N];

    for (int i = 0; i < N; i++) {
        cout << "Product " << i + 1 << " - name: ";
        getline(cin, products[i].name);
        cout << "Product " << i + 1 << " - price: ";
        cin >> products[i].price;
        cin.ignore();
    }

    int cheapestIndex = 0;
    for (int i = 1; i < N; i++) {
        if (products[i].price < products[cheapestIndex].price) {
            cheapestIndex = i;
        }
    }

    cout << fixed << setprecision(2);
    cout << "Cheapest: " << products[cheapestIndex].name
         << " (" << products[cheapestIndex].price << " UAH)" << endl;

    return 0;
}
