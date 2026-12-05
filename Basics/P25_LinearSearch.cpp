#include <iostream>
using namespace std;
int main(){
    int arr[50], n, i, search, flag=0;
    xyz: cout<<"Enter the number of elements: ";
    cin>> n;
    if(n>50){
        cout<<"Invalid Entry\n";
        goto xyz;
    }
    for(i=0; i<n; i++){
        cout<<"Enter element at index " << i <<": ";
        cin>> arr[i];
    }
    abc: cout<<"Enter the element to search: ";
    cin>> search;
    for(i=0;i<n;i++){
        if (arr[i]==search){
            cout<<"Element found!!\nAt index: " << i;
            flag = 1;
        }
    }
    if (flag==0){
        cout<<"Element not found!!\n";
        goto abc;
    }
    return 0;

}