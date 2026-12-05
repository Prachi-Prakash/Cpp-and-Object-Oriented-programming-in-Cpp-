#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[50];   
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int max1 = arr[0];  
    int max2 = arr[0];   
    for (int i = 1; i < n; i++) {
        if (arr[i] > max1) {
            max1 = arr[i];
        }
    }
    for (int i = 0; i < n; i++) {
        if (arr[i] != max1 && (arr[i] > max2 || max2 == max1)) {
            max2 = arr[i];
        }
    }
    if (max1 == max2) {
        cout << "There exists no second maximum element." << endl;
    } else {
        cout << "Second maximum element: " << max2 << endl;
    }
    return 0;
}
