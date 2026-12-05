#include <iostream>
using namespace std;
template <class T>
int search(T arr[], int size, T key)
{
    for(int i=0; i<size; i++)
    {
        if(arr[i] == key)
        {
            return 1;
        }
    }
}

int main()
{
    int arr[5];
    cout << "Enter elements:" << endl;
    for(int i=0; i<5; i++)
    {
        cin >> arr[i];
    }
    int key;
    cout << "Enter element to search: ";
    cin >> key;
    int pos = search(arr,5,key);
    if(pos != 0)
    {
        cout << "Found at index " << pos;
    }
    else
    {
        cout << "Not Found";
    }
    return 0;
}