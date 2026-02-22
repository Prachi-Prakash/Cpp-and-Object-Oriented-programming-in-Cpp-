# include <iostream>
using namespace std;
int main(){
    int m, n, i, j;
    int a[50][50];
    xyz: cout << "Enter value for row: ";
    cin>> m;
    cout<< "Enter value for column: ";
    cin>> n;
    if (m>50|| n>50){
        cout<< "Invalid Entry\n";
        goto xyz;
    }
    else if(m!=n){
        cout<< "Invalid Entry\n";
        goto xyz;
    }
    cout<< "Enter Elements: ";
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>> a[i][j];
        }
    }
    cout<<"The diagonal elements are";
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(i==j){
                cout<< a[i][j] <<"\n";
            }
            else{
                continue;
            }
        }
    }
    return 0;

}