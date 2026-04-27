#include<iostream>
using namespace std;
class student{
    protected:
       int roll;
       char name[50];
    public:
       void getstudent(){
        cout<<"Enter Roll Number: ";
        cin>>roll;
        cout<<"Enter name:";
        cin>>name;
       }
};
class marks{
    protected:
        int hindi, english, maths;
    public:
        void getmarks(){
            cout<<"Enter hindi:";
            cin>>hindi;
            cout<<"Enter english: ";
            cin>>english;
            cout<<"Enter Maths: ";
            cin>>maths;
        }
};
class Result:public student, public marks{
    int total;
    public:
        void calculate();
        void display();
};
void Result::calculate(){
    total= hindi+english+maths;}
void Result::display(){
    cout<<total;
}
int main(){
    Result R;
    R.getstudent();
    R.getmarks();
    R.calculate();
    R.display();
    return 0;
}