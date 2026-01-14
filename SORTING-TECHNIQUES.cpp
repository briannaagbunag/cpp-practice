/*
* Programmer: AGBUNAG, Brianna Sarah Alexis F. 
* Date Created: 11/17/2022 
* Terminal No: 18 
* Program: BSIT 
 * Course / Section: CSS122L/AM3
 */

#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

const int sizeRow = 4;
const int sizeCol = 5;

// Function prototypes
char getMenu();
void getInput(int list[], int dim);
void getBubble(int list[], int dim);
void getSelect(int list[], int dim);
void convert2DimSort(int list[], int dim);
void get2DOut(int list1[][sizeCol]);
void getHeap(int list[], int dim);
bool tryAgain();

int main() {
    char choice;

    do {
        choice = getMenu();

        switch(choice) {
            case '1': { // Bubble Sort
                cout << "\n--- Bubble Sort ---\n";
                int bubbleList[20];
                getInput(bubbleList, 20);
                getBubble(bubbleList, 20);
                convert2DimSort(bubbleList, 20);
                break;
            }

            case '2': { // Selection Sort
                cout << "\n--- Selection Sort ---\n";
                int selectionList[20];
                getInput(selectionList, 20);
                getSelect(selectionList, 20);
                convert2DimSort(selectionList, 20);
                break;
            }

            case '3': { // Heap Sort
                cout << "\n--- Heap Sort ---\n";
                const int size = 10;
                int arr[size];
                cout << "Enter 10 Numbers:\n";
                getInput(arr, size);
                getHeap(arr, size);

                cout << "\nHeapified Values:\n";
                for(int i = 0; i < size; i++) {
                    cout << "Arr[" << i << "]: " << arr[i] << endl;
                }
                break;
            }

            case '4': { // Quit
                cout << "\nExiting program... Goodbye!\n";
                return 0;
            }
        }
    } while(tryAgain());

    cout << "\nExiting program... Goodbye!\n";
    return 0;
}

//-------------------------------------------
// Display menu and get valid choice
char getMenu() {
    char ans;
    while(true) {
        cout << "-------SORTING-------\n"
             << "[1] Bubble Sort\n"
             << "[2] Selection Sort\n"
             << "[3] Heap Sort\n"
             << "[4] Quit\n"
             << "---------------------\n"
             << "Enter your choice: ";
        cin >> ans;

        if(ans == '1' || ans == '2' || ans == '3' || ans == '4') {
            return ans;
        } else {
            cout << "Invalid choice! Enter 1-4.\n\n";
        }
    }
}

//-------------------------------------------
// Input values with validation
void getInput(int list[], int dim) {
    for(int i = 0; i < dim; i++) {
        while(true) {
            cout << "Enter element [" << i << "]: ";
            cin >> list[i];

            if(cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input! Please enter a number.\n";
            } else {
                break;
            }
        }
    }
}

//-------------------------------------------
// Bubble Sort
void getBubble(int list[], int dim) {
    for(int i = 0; i < dim - 1; i++) {
        bool swapped = false;
        for(int j = 0; j < dim - i - 1; j++) {
            if(list[j] > list[j+1]) {
                swap(list[j], list[j+1]);
                swapped = true;
            }
        }
        if(!swapped) break; // array already sorted
    }
}

//-------------------------------------------
// Selection Sort
void getSelect(int list[], int dim) {
    for(int i = 0; i < dim - 1; i++) {
        int sel = i;
        for(int j = i + 1; j < dim; j++) {
            if(list[j] < list[sel]) sel = j;
        }
        swap(list[i], list[sel]);
    }
}

//-------------------------------------------
// Convert 1D to 2D and display
void convert2DimSort(int list[], int dim) {
    int inList[sizeRow][sizeCol] = {};
    int counter = 0;
    for(int r = 0; r < sizeRow; r++) {
        for(int c = 0; c < sizeCol; c++) {
            inList[r][c] = list[counter++];
        }
    }
    get2DOut(inList);
}

//-------------------------------------------
// Display 2D array in ascending and descending order
void get2DOut(int list1[][sizeCol]) {
    cout << "\nAscending Order:\n";
    for(int r = 0; r < sizeRow; r++) {
        for(int c = 0; c < sizeCol; c++) {
            cout << setw(5) << list1[r][c];
        }
        cout << endl;
    }

    cout << "\nDescending Order:\n";
    for(int r = sizeRow-1; r >= 0; r--) {
        for(int c = sizeCol-1; c >= 0; c--) {
            cout << setw(5) << list1[r][c];
        }
        cout << endl;
    }
}

//-------------------------------------------
// Heap Sort (Max-Heapify)
void getHeap(int list[], int dim) {
    for(int i = dim/2 - 1; i >= 0; i--) { // build heap
        int r = list[i];
        int hep = 2 * i + 1;
        while(hep < dim) {
            if(hep + 1 < dim && list[hep+1] > list[hep])
                hep = hep + 1;
            if(r >= list[hep]) break;
            list[(hep-1)/2] = list[hep];
            hep = 2 * hep + 1;
        }
        list[(hep-1)/2] = r;
    }
}

//-------------------------------------------
// Ask user if they want to continue
bool tryAgain() {
    char ans;
    while(true) {
        cout << "\nDo you want to try again? [y/n]: ";
        cin >> ans;
        ans = toupper(ans);

        if(ans == 'Y') return true;
        if(ans == 'N') return false;
        cout << "Invalid input! Enter Y or N.\n";
    }
}
