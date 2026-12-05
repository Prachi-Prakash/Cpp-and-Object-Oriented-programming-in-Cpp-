# include<iostream>
using namespace std;
int main(){
    int a,b,c,d,e;
    cout<<"Enter first number: ";
    cin>>a;
    cout<<"Enter second number: ";
    cin>>b;
    c= (a>50)&&(b>30);
    d=(a>50)||(b>30);
    e=!(a<b);
    cout<<c<<"\n";
    cout<<d<<"\n";
    cout<<e<<"\n";
    return 0;
}