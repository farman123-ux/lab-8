#include <iostream>
using namespace std;

struct Laptop {
    string brand;
    int ram;
    float price;
};

int main() {
    Laptop l1;

    cout << "Enter laptop brand, RAM (GB), price: ";
    cin >> l1.brand >> l1.ram >> l1.price;

    cout << "Laptop Specs: " 
         << "Brand: " << l1.brand 
         << ", RAM: " << l1.ram << "GB" 
         << ", Price: $" << l1.price << endl;

    return 0;
}

