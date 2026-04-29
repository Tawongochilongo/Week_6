#include <iostream>
using namespace std;

int main() {
    int rows = 0, cols = 0;

    // input with validation (must not exceed 3)
    do {
        cout << "Enter the number of rows (1-3): ";
        cin >> rows;
    } while (rows <= 0 || rows > 3);

    do {
        cout << "Enter the number of columns (max 3): ";
        cin >> cols;
    } while (cols <= 0 || cols > 3);

    //Dynamicallocation of 2D array
    double** arr = new double*[rows];
    for (int i = 0; i < rows; i++) {
        arr[i] = new double[cols];
    }

    // Assign values using nested loops
    cout << "\nEnter values:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }

    //output values
    cout << "\nArray elements are:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    // free allocated memory
    for (int i = 0; i < rows; i++) {
        delete[] arr[i];
    }
    delete[] arr;

    return 0;
}