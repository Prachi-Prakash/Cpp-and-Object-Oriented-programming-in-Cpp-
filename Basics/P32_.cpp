#include <iostream>
using namespace std;
int main() {
    int size;
    cout << "Enter the size of the square matrix: ";
    cin >> size;
    int matrix[10][10]; 


    cout << "Enter the elements of the matrix row by row:\n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "\nOriginal Matrix:\n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << "\n";
    }

    cout << "\nLower Triangular Matrix:\n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (i < j) {
                cout << 0 << " ";
            } else {
                cout << matrix[i][j] << " ";
            }
        }
        cout << "\n";
    }
    return 0;
}
