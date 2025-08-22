#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    cout << "Enter row size: ";
    cin >> rows;
    cout << "Enter column size: ";
    cin >> cols;

    int arr[100][100];
    cout << "\nEnter array's elements:\n";

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> arr[i][j];
        }
    }

    int largest = arr[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] > largest) {
                largest = arr[i][j];
            }
        }
    }
    cout << "\nThe largest element is: " << largest << endl;
}