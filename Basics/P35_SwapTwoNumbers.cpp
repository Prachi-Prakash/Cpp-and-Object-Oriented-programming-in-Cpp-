#include <iostream>
using namespace std;
int swap(int*a, int*b){
    cout<<"number before swapping is (a,b): ";
    cout<< *a <<"," <<*b <<"\n";
    int *temp;
    *temp= *b;
    *b=*a;
    *a= *temp;
    cout<<"The number after swapping is (a,b): ";
    cout<<*a <<"," <<*b;
}
int main(){
    int a,b;
    cout<<"Enter value of first number: ";
    cin>> a;
    cout<<"Enter value of second number: ";
    cin>> b;
    swap(&a, &b);
    return 0;
}