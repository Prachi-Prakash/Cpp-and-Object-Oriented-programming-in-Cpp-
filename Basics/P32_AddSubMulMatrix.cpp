# include <iostream>
using namespace std;
int main(){
    int m,n, ar[50][50], arr[50][50], add[50][50], sub[50][50], i, j;
    xyz: cout<<"Enter number of rows/columns for first matrix: ";
    cin>> m;
    cout<<"Enter number of rows/columns for second matrix:  ";
    cin>> n;
    if(m!=n){
        cout<<"invalid entry";
        goto xyz;
    }
    else if(m>50 || n>50){
        cout<<"Invalid Entry";
        goto xyz;
    }
    cout<<"Kindly enter the elements for first matrix: ";
    for(i=0; i<m; i++){
        for(j=0; j<n; j++){
            cin>> ar[i][j];
        }
    }
    cout<<"Kindly enter the elements for second matrix: ";
    for(i=0; i<m; i++){
        for(j=0; j<n; j++){
            cin>> arr[i][j];
        }
    }
    cout<< "The Given matrix 1 is: \n";
    for(i=0; i<m; i++){
        for(j=0; j<n; j++){
            cout<< ar[i][j];
        }
        cout<<"\n";
    }
    cout<<"\n";
    cout<< "The Given matrix 2 is: \n ";
    for(i=0; i<m; i++){
        for(j=0; j<n; j++){
            cout<< arr[i][j];
        }
        cout<<"\n";
    }
    for(i=0; i<m; i++){
        for(j=0; j<n; j++){
            add[i][j]= ar[i][j]+arr[i][j];
            sub[i][j]= ar[i][j]-arr[i][j];
        }
    }
    cout<< "The addition of matrix is: \n";
    for(i=0; i<m; i++){
        for(j=0; j<n; j++){
            cout<< add[i][j];
        }
        cout<<"\n";
    }
    cout<< "The subtraction of matrix is: \n";
    for(i=0; i<m; i++){
        for(j=0; j<n; j++){
            cout<< sub[i][j];
        }
        cout<<"\n";
    }
    return 0;
}