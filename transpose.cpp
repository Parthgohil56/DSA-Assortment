#include <iostream>
using namespace std;

int main()
{
    int rows, cols;

    cout << "Enter the array's row & column size: ";
    cin >> rows >> cols;

    int arr[100][100];
    int trans[100][100];
    cout << "\nEnter array's elements:\n";
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            trans[j][i] = arr[i][j];
        }
    }
    cout << "\nThe transpose matrix of an array:\n";
    for (int i = 0; i < cols; i++)
    {
        for (int j = 0; j < rows; j++)
        {
            cout << trans[i][j] << " ";
        }
        cout << endl;
    }
}