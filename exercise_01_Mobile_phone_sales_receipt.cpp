#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string customer, model; int quantity; double price;
    cout << "Customer name: "; getline(cin, customer);
    cout << "Phone model: "; getline(cin, model);
    cout << "Quantity: "; cin >> quantity;
    cout << "Price per phone: "; cin >> price;
    cout << fixed << setprecision(2) << "\n--- Receipt ---\nCustomer: " << customer
         << "\nPhone: " << model << "\nQuantity: " << quantity
         << "\nUnit price: " << price << "\nTotal: " << quantity * price << '\n';
}
