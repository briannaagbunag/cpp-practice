/*
* Programmer: AGBUNAG, Brianna Sarah Alexis F.
* Date Created: 1/9/2023
* Terminal No: 18
* Program: BSIT
* Course / Section: CSS122/AM3
*/


#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;

// Function prototypes
string enterPassword();
char menu();
bool checkPalindrome(const string& str);
bool areAnagrams(string str1, string str2);
string cleanString(string str);
bool tryAgain();

//-------------------------------------------------------
int main() {
    cout << "Enter password: ";
    string pw = enterPassword();

    char choice;
    do {
        choice = menu();

        switch(choice) {
            case 'a': {
                cin.ignore(); // clear newline
                string word;
                cout << "Input the word: ";
                getline(cin, word);

                if (checkPalindrome(word))
                    cout << "The word is a palindrome!\n";
                else
                    cout << "The word is not a palindrome.\n";
                break;
            }

            case 'b': {
                cin.ignore();
                string str1, str2;
                cout << "Enter String 1: ";
                getline(cin, str1);
                cout << "Enter String 2: ";
                getline(cin, str2);

                cout << "String 1: " << str1 << endl;
                cout << "String 2: " << str2 << endl;

                str1 = cleanString(str1);
                str2 = cleanString(str2);

                if (areAnagrams(str1, str2))
                    cout << "They are anagrams.\n";
                else
                    cout << "They are NOT anagrams.\n";
                break;
            }

            case 'c': {
                cout << "Exiting program... Goodbye!\n";
                return 0;
            }
        }

    } while(tryAgain());

    cout << "Exiting program... Goodbye!\n";
    return 0;
}

//-------------------------------------------------------
string enterPassword() {
    string input, correct = "password";
    while (true) {
        getline(cin, input);
        if (input == correct) break;
        cout << "Incorrect password. Try again: ";
    }
    return input;
}

//-------------------------------------------------------
char menu() {
    char choice;
    while (true) {
        cout << "\nMenu:\n"
             << "[a] Check palindrome\n"
             << "[b] Test anagrams\n"
             << "[c] Quit\n"
             << "Choice: ";
        cin >> choice;
        choice = tolower(choice);

        if (choice == 'a' || choice == 'b' || choice == 'c')
            return choice;
        cout << "Invalid choice. Enter a, b, or c.\n";
    }
}

//-------------------------------------------------------
bool checkPalindrome(const string& str) {
    string cleaned;
    for(char ch : str) {
        if (isalnum(ch))
            cleaned += tolower(ch);
    }

    string reversed = cleaned;
    reverse(reversed.begin(), reversed.end());

    return cleaned == reversed;
}

//-------------------------------------------------------
string cleanString(string str) {
    string result;
    for (char ch : str) {
        if (isalnum(ch)) result += tolower(ch);
    }
    sort(result.begin(), result.end());
    return result;
}

//-------------------------------------------------------
bool areAnagrams(string str1, string str2) {
    return str1 == str2;
}

//-------------------------------------------------------
bool tryAgain() {
    char ans;
    while (true) {
        cout << "\nDo you want to try again? [y/n]: ";
        cin >> ans;
        ans = tolower(ans);
        if (ans == 'y') return true;
        if (ans == 'n') return false;
        cout << "Invalid input. Enter y or n.\n";
    }
}