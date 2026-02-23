# include <iostream>
using namespace std;
int add(int x,int y){
    int s= x+y;
    cout<<"The sum is: "<< s;
}
int sub(int x,int y){
    int d= x-y;
    cout<<"The sum is: "<< d;
}
int mul(int x,int y){
    int m= x*y;
    cout<<"The sum is: "<< m;
}
int main(){
    int a, b;
    cout<<"Enter the first number: ";
    cin>> a;
    cout<<"Enter the second number:";
    cin>> b;
    add(a,b);
    cout<<"\n";
    sub(a,b);
    cout<<"\n";
    mul(a,b);
    return 0;
}
