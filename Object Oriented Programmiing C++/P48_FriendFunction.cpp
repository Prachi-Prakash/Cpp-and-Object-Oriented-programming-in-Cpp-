#include <iostream>
using namespace std;
class abc{
    public: 
       void display();
       friend void show();
};
void abc::display(){
    cout<<"This is display"<<endl;
}
void show(){
    cout<<"This is show"<<endl;
}
int main(){
    abc a;
    a.display();
    show();
    return 0;
}