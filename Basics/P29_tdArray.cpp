#include <iostream>
using namespace std;
int main(){
    int m, n, ar[50][50], i, j;
    abc: cout<<"Enter range of row: ";
    cin>> m;
    xyz: cout<<"Enter range of column: ";
    cin>> n;
    if(m>50|| n>50){
        cout<<"invalid entry";
        goto xyz;
        goto abc;
    }
    cout<< "Enter Elements: ";
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>> ar[i][j];
        }
    }
    return 0;
}