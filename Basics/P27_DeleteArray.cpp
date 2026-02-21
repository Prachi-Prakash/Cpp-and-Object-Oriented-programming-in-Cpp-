#include <iostream>
using namespace std;
int main(){
    int ar[50], n, i, j, index;
    xyz: cout<<"\nEnter the limit: ";
    cin>> n;
    if (n>50){
        cout<<"\nInvalid limit";
        goto xyz;}
    cout<<"Enter the element of array: ";
    for(i=0; i<n; i++){
        cin>> ar[i];
    }
    cout<<"The given array is: ";
    for(i=0; i<n; i++){
        cout<< ar[i];
    }
    cout<<"\nEnter the Delete index: ";
    cin>> index;
    if(index>n){
        cout<<"Invalid Index: \n";
    }
    else{
        for(i=index; i<n; i++){
            ar[i]=ar[i+1];
        }
    }
    for(i=0; i<n; i++){
        cout<< ar[i]<< "\n";
    }
    return 0;
}