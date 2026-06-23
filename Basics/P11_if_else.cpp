#include <iostream>
using namespace std;
int main(){
    int a;
    cout<< "Enter a number from 1-5: ";
    cin>> a;
    if (a==1){
        cout<<"One";
    }
    else if (a==2){
        cout<<"Two";
    }
    else if (a==3){
        cout<<"Three";
    }
    else if (a==4){
        cout<<"Four";
    }
    else if (a==5){
        cout<<"Five";
    }
    else{
        cout<<"invalid entry";
    }
    return 0;

}