#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter  row size: ";
    cin >> rows;
    cout << "Enter  column size: ";
    cin >> cols;
    int arr[100][100];
    cout << "\nEnter array value:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> arr[i][j];
        }
    }
    cout << "\nSum of row:\n";
    for (int i = 0; i < rows; i++) {
        int rowSum = 0;
        for (int j = 0; j < cols; j++) {
            rowSum += arr[i][j];
        }
        cout << "Row " << i << " sum = " << rowSum << endl;
    }
    cout << "\nSum of  column:\n";
    for (int j = 0; j < cols; j++) {
        int colSum = 0;
        for (int i = 0; i < rows; i++) {
            colSum += arr[i][j];
        }
        cout << "Column " << j << " sum = " << colSum << endl;
    }

}