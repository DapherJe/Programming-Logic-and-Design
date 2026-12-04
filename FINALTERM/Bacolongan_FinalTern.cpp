#include <vector>
#include <iostream>
#include <iomanip>

using namespace std;

void printLine(char ch) {
    for (int i = 0; i < 40; i++) {
        cout << ch;
    }
    cout << endl;
}

struct Product {
    string name;
    int quantity;
    double price;
};


void choosed(double &subTotal, vector<Product> &products, int &discount) {
    int choice, quantity;
    string productName;
    double price = 0.0;

    printLine('=');
    cout << "              PRODUCT MENU              \n";
    printLine('=');
    cout << "No.\tProduct\t\tPrice\n";
    cout << "1\tNotebook\tP50.00\n";
    cout << "2\tBallpen\t\tP15.00\n";
    cout << "3\tBackpack\tP750.00\n";
    printLine('-');


    while (true) {
        cout << "Choose Product number (1-3), or 0 to finish: ";
        cin >> choice;
                if (choice <= -1 || choice > 4) {
            do {
                cout << "Quantity must be a positive number less than 30. Please try again: ";
                cin >> choice;
            } while (choice <= 0 || choice > 4);
            continue;
        }

        if (choice == 0) {
            break;
        }

        switch (choice) {
            case 1:
                productName = "Notebook";
                price = 50.00;
                break;
            case 2:
                productName = "Ballpen";
                price = 15.00;
                break;
            case 3:
                productName = "Backpack";
                price = 750.00;
                break;
            default:
                cout << "Invalid choice! Please try again.\n\n";
                continue;
        }

        cout << "Enter quantity for " << productName << ": ";
        cin >> quantity;
        if (quantity <= 0 || quantity > 30) {
            do {
                cout << "Quantity must be a positive number less than 30. Please try again: ";
                cin >> quantity;
            } while (quantity <= 0 || quantity > 30);
            continue;
        }
        cout << "\n";
        products.push_back({productName, quantity, price});
        subTotal += price * quantity;


        if (subTotal >= 1000) {
            discount = subTotal * 0.10;
        } else {
            discount = 0;
        }

}
}




void receipt(string name, double subTotal, double discount, string productName, int quantity, double price, vector<Product> &products, string text) {
    cout << "\n";

    printLine('=');
    cout << "            ORDER RECEIPT            \n";
    printLine('=');

    cout << "Customer Name: " << name << "\n";


        if (subTotal >= 1000) {
            text = "10% discount applied!\n";
        } else {
            text = "No discount available.\n";
        }

    cout << "Discount: " << text;
    cout << "\n";

    cout << "Product      QTY        Amount" << "\n";
    for (const Product &product : products) {
            cout << fixed << setprecision(2);
    cout << product.name << "      " << product.quantity << "        " << "P" <<product.price * product.quantity << "\n";
    }
    cout << "\n";
    cout << "Total Items: " << products.size() << "\n";
    cout << "Subtotal: P" << fixed << setprecision(2) << subTotal << "\n";
    cout << "Discount: P" << fixed << setprecision(2) << discount << "\n";
    cout << "Total due: P" << fixed << setprecision(2) << subTotal - discount << "\n";
}

int main() {
    string name, text;
    double subTotal = 0.0;
    int discount = 0;

    cout << "Enter customer name: ";
    getline(cin, name);
    if (name.empty()) {
        do {
            cout << "Customer name cannot be empty. Please enter a valid name: ";
            getline(cin, name);
        } while (name.empty());
    }


    cout << "\nWelcome, " << name << "!\n\n";


    vector<Product> products;
    choosed(subTotal, products, discount);
    receipt(name, subTotal, discount, "", 0, 0.0, products, text);

    cout << "Customer name contains " << name.length() << " characters.\n";
cout << "Customer Initials: ";
for (char c : name) {
    if (isupper(static_cast<unsigned char>(c))) {
        cout << c;
        break;
    }
}

    return 0;
}
