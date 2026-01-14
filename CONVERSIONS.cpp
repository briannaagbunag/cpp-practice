/*
  FA2.1
  Brianna Agbunag - BM6
  10/6/2022
*/

#include <iostream>
using namespace std;

int main() 
{
    int num;

    do {
        cout << "===CONVERSIONS===" << endl
             << "[1] Arabic to Roman Numeral" << endl
             << "[2] 24 to 12 Hour Clock" << endl
             << "[3] Exit" << endl
             << "[Enter a number]: ";
        cin >> num;

        if(cin.fail()) {
            cin.clear(); // clear error flag
            cin.ignore(1000, '\n'); // discard invalid input
            cout << "Invalid input! Please enter a number from 1 to 3.\n\n";
            continue;
        }

        switch(num)
        {
            case 1: {
                cout << "===Convert Hindu Arabic to Roman Numerals===" << endl
                     << "Input a number from 1 to 3000: ";
                int hin;
                cin >> hin;

                if(cin.fail() || hin < 1 || hin > 3000) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Error: Please enter a valid number between 1 and 3000.\n\n";
                    break;
                }

                cout << "Hindu Arabic to Roman Numeral Conversion is: ";

                int th = hin / 1000;
                int hun = (hin % 1000) / 100;
                int ten = (hin % 100) / 10;
                int one = hin % 10;

                // Thousands
                for(int i = 0; i < th; i++) cout << "M";

                // Hundreds
                if(hun == 9) cout << "CM";
                else if(hun >= 5) cout << "D" << string(hun-5, 'C');
                else if(hun == 4) cout << "CD";
                else cout << string(hun, 'C');

                // Tens
                if(ten == 9) cout << "XC";
                else if(ten >= 5) cout << "L" << string(ten-5, 'X');
                else if(ten == 4) cout << "XL";
                else cout << string(ten, 'X');

                // Ones
                if(one == 9) cout << "IX";
                else if(one >= 5) cout << "V" << string(one-5, 'I');
                else if(one == 4) cout << "IV";
                else cout << string(one, 'I');

                cout << "\n\n";
                break;
            }

            case 2: {
                cout << "===Convert 24-Hour Clock to 12-Hour Clock===" << endl
                     << "Input time based on a 24-Hour Clock (HHMM): ";
                int hor;
                cin >> hor;

                if(cin.fail() || hor < 0 || hor > 2359 || hor % 100 >= 60) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Error: Enter a valid time (0000 to 2359, minutes < 60).\n\n";
                    break;
                }

                int hrs = hor / 100;
                int min = hor % 100;
                string period = "AM";

                if(hrs == 0) hrs = 12; 
                else if(hrs == 12) period = "PM";
                else if(hrs > 12) {
                    hrs -= 12;
                    period = "PM";
                }

                printf("24-Hour to 12-Hour Conversion is: %.2d:%.2d %s\n\n", hrs, min, period.c_str());
                break;
            }

            case 3:
                cout << "\n===Goodbye!===" << endl;
                break;

            default:
                cout << "Invalid option! Please enter 1, 2, or 3.\n\n";
        }
    } while(num != 3);

    return 0;
}
