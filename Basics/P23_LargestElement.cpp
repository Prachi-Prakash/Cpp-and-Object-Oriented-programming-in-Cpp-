# include <iostream>
using namespace std;
int main(){
    int i, n, max, ar[50];
    xyz: cout<< "Enter limit of the array: ";
    cin>> n;
    if (n>50){
        cout<< "Invalid Entry!!\n";
        goto xyz;
    }
    cout<< "Enter the elements of the array: ";
    for(i=0; i<n; i++){
        cin>> ar[i];
    }
    max= ar[0];
    for(i=0;i<n;i++){
        if (ar[i]>max){
            max= ar[i];
        }
    }
    cout<< "The largest element is: "<< max;
    return 0;
}