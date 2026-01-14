/*
 Programmer: Agbunag, Brianna Sarah Alexis
 Date Created: 01/31/2023
 Program: BSIT
 Course / Section: CSS122L / AM3
*/

#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include <limits>

using namespace std;

// Structs
struct Product {
    string Name;
    double price;
    int stock;
    int sold;
};

struct List {
    string Type;
    vector<Product> items;
};

// Function prototypes
void username();
void password();
void inventory();
int getPositiveInt(const string& prompt);

int main() {
    username();
    password();
    inventory();
    return 0;
}

//------------------------------------------------
void username() {
    string Username;
    int attempts = 3;

    while (attempts > 0) {
        cout << "USERNAME: ";
        getline(cin, Username);

        if (Username == "CSS") return;

        attempts--;
        cout << "Incorrect! Attempts left: " << attempts << endl;
        if (attempts == 0) {
            cout << "Maximum attempts reached. Exiting..." << endl;
            exit(0);
        }
    }
}

//------------------------------------------------
void password() {
    const string correctPass = "CSS";
    string input;
    int attempts = 3;

    while (attempts > 0) {
        cout << "PASSWORD: ";
        getline(cin, input);

        if (input == correctPass) return;

        attempts--;
        cout << "Incorrect password. Attempts left: " << attempts << endl;
        if (attempts == 0) {
            cout << "Maximum attempts reached. Exiting..." << endl;
            exit(0);
        }
    }
}

//------------------------------------------------
void inventory() {
    int numProd = getPositiveInt("\nENTER NUMBER OF PRODUCTS FOR INVENTORY: ");
    vector<List> productList(numProd);

    // Input product details
    for (int i = 0; i < numProd; ++i) {
        cout << "\nProduct " << i + 1 << " Type: ";
        cin >> productList[i].Type;

        int prodSize = getPositiveInt("How many " + productList[i].Type + "? ");

        productList[i].items.resize(prodSize);
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        for (int j = 0; j < prodSize; ++j) {
            cout << productList[i].Type << "[" << j + 1 << "] Name: ";
            getline(cin, productList[i].items[j].Name);
            cout << "Price (Php): ";
            cin >> productList[i].items[j].price;
            cout << "Stock: ";
            cin >> productList[i].items[j].stock;
            cout << "Sold: ";
            cin >> productList[i].items[j].sold;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }

    // Display inventory
    cout << "\nPROD NO.   PRODUCT    NAME       PRICE     STOCK     SOLD     LEFT" << endl;
    cout << fixed << setprecision(2) << left;

    for (int i = 0; i < numProd; ++i) {
        for (size_t j = 0; j < productList[i].items.size(); ++j) {
            cout << setw(11) << i + 1
                 << setw(12) << productList[i].Type
                 << setw(11) << productList[i].items[j].Name
                 << setw(10) << productList[i].items[j].price
                 << setw(9) << productList[i].items[j].stock
                 << setw(9) << productList[i].items[j].sold
                 << setw(9) << (productList[i].items[j].stock - productList[i].items[j].sold)
                 << endl;
        }
    }
}

//------------------------------------------------
int getPositiveInt(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail() || value <= 0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Enter a positive number.\n";
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}