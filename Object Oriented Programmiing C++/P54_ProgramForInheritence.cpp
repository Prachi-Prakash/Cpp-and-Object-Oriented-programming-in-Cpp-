#include<iostream>
using namespace std;
class First{
    protected:
        int a,b;
    public:
        void getData(){
            cout<<"Enter two numbers:";
            cin>>a>>b;
        }
        void addition(){
            cout<<"Addition="<<a+b<<endl;
        }
};
class second:public First{
    public:
       void sub(){
        cout<<"subtraction"<<a-b<<endl;}
       void div(){
        if(b!=0){
            cout<<"Division="<< a/b<<endl;}
        else{
            cout<<"Division not possible<<endl";
        }
    }};
int main(){
    First F;
    F.getData ();
    F.addition();
    second S;
    S.getData();
    S.addition();
    S.sub();
    S.div();
    return 0;
}
        