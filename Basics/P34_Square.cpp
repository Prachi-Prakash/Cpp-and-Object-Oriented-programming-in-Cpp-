#include <iostream>
using namespace std;
int square(int a){
    int s;
    s= a*a;
    return s;
}
int main(){
    int num, sq;
    cout<<"Enter the number to find the square: ";
    cin>> num;
    sq= square(num);
    cout<<"The square of the number is: ";
    cout<< sq;
    return 0;
}