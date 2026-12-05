#include <iostream>
using namespace std;
int main(){
    int a, b, c, d, max1, max2, max;
    cout<< "Enter the first integer: ";
    cin>> a;
    cout<< "Enter the second integer: ";
    cin>> b;
    cout<< "Enter the third integer: ";
    cin>> c;
    cout<< "Enter the fourth integer: ";
    cin>> d;
    max1= a>b?a:b;
    max2= c>d?c:d;
    max= max1>max2?max1:max2;
    cout<< "Largest number is: "<< max;
    return 0;

}