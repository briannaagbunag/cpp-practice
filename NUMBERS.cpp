/*
  FA2.2
  Brianna Agbunag - BM6
  10/13/2022
*/

#include <iostream>
using namespace std;

int main() {
    int num;
    char ans;

    do {
        cout << "=========MENU=========" << endl
             << "[1] Prime Number" << endl
             << "[2] Right Triangle" << endl
             << "[3] Fibonacci Series" << endl
             << "[4] Factorial" << endl
             << "[5] Exit" << endl
             << "----------------------" << endl
             << "[Enter a number]: ";
        cin >> num;

        if (cin.fail()) {  // Check invalid input
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input! Please enter a number from 1 to 5.\n\n";
            continue;
        }

        switch (num) {
            case 1: { // Prime Number
                int n, flag = 0;
                cout << "Enter a number to check if it's Prime: ";
                cin >> n;

                if (cin.fail() || n < 2) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Error: Enter an integer >= 2.\n\n";
                    break;
                }

                for (int i = 2; i*i <= n; i++) { // more efficient prime check
                    if (n % i == 0) {
                        flag = 1;
                        break;
                    }
                }
                if (flag == 0)
                    cout << n << " is a Prime Number\n\n";
                else
                    cout << n << " is not a Prime Number\n\n";
                break;
            }

            case 2: { // Right Triangle
                int size;
                cout << "Enter the Size of Right Triangle: ";
                cin >> size;

                if (cin.fail() || size <= 0) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Error: Enter a positive integer for size.\n\n";
                    break;
                }

                for (int r = 1; r <= size; r++) {
                    for (int c = 1; c <= r; c++) {
                        cout << c << " ";
                    }
                    cout << "\n";
                }
                cout << "\n";
                break;
            }

            case 3: { // Fibonacci Series
                int limit, num1 = 0, num2 = 1, num3;
                cout << "Enter a number for Fibonacci Series limit: ";
                cin >> limit;

                if (cin.fail() || limit < 0) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Error: Enter a non-negative integer.\n\n";
                    break;
                }

                cout << "Fibonacci Series: ";
                if (limit >= 0) cout << num1 << " ";
                if (limit >= 1) cout << num2 << " ";

                while (true) {
                    num3 = num1 + num2;
                    if (num3 > limit) break;
                    cout << num3 << " ";
                    num1 = num2;
                    num2 = num3;
                }
                cout << "\n\n";
                break;
            }

            case 4: { // Factorial
                int n;
                long long fact = 1;
                cout << "Enter a number for its Factorial: ";
                cin >> n;

                if (cin.fail() || n < 0) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Error: Enter a non-negative integer.\n\n";
                    break;
                }

                cout << "Factorial of " << n << " is: ";
                for (int i = 1; i <= n; i++) {
                    fact *= i;
                }
                cout << fact << "\n\n";
                break;
            }

            case 5:
                cout << "\n===Goodbye!===" << endl;
                return 0;

            default:
                cout << "Invalid option! Please enter a number from 1 to 5.\n\n";
        }

        cout << "Return to Main Menu [Y/N]? ";
        cin >> ans;

        // Validate answer
        while (cin.fail() || (ans != 'Y' && ans != 'y' && ans != 'N' && ans != 'n')) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input! Enter Y to continue or N to exit: ";
            cin >> ans;
        }

    } while (ans == 'Y' || ans == 'y');

    cout << "\n===Goodbye!===" << endl;
    return 0;
}
