#include <iostream>
using namespace std;
int main() {
    int n, key, arr[50];
    xyz: cout << "Enter number of elements: ";
    cin >> n;
     if(n>50){
        cout<<"Invalid Entry!!\n";
        goto xyz;
    }
    cout << "Enter " << n << " elements (sorted in ascending order):\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Enter element to search: ";
    cin >> key;
    int low = 0, high = n - 1;
    int found = 0;  
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key) {
            cout << "Element found at position " << mid + 1 << endl;
            found = 1;
            break;
        }
        else if (arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    if (found == 0) {
        cout << "Element not found in the array." << endl;
    }
    return 0;
}
