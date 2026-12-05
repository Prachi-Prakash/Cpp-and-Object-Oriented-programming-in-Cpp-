#include <iostream>
using namespace std; 
int fact(int n){
    if(n==1 || n==0){
        return 1;
    }
    else{
        return n*fact(n-1);
    }

}
int main(){
    int num1, factorial;
    cout<<"Enter the number to find factorial: ";
    cin>> num1;
    factorial= fact(num1);
    cout<<"The factorial of the given number is:" << factorial;
    return 0;
}