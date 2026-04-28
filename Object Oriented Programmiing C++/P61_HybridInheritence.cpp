#include <iostream>
using namespace std;
class student{
    protected:
       int rno;
       char name[50];
    public:
       void getStudent(){
        cout<<"Enter name: ";
        cin>> name;
        cout<<"Enter roll: ";
        cin>> rno;
       }
};
class marks:public student{
    protected:
    int m1,m2,m3,m4;
    public:
    void getMarks(){
        cout<<"Enter marks of 4 subjects: ";
        cin>>m1>>m2>>m3>>m4;
    }
};
class sports{
    protected:
        int sp;
    public:
        void getSports(){
            cout<<"Enter sports marks:";
            cin>>sp;
        }
    };
class result:public marks, public sports{
    int total;
    float per;
public:
void calculate(){
    total=m1+m2+m3+sp+m4;
    per=total/5;
}
void display(){
    cout<<"Roll: "<<rno;
    cout<<"Name: "<<name;
    cout<<"Total Percentage:"<<per;
}
};
int main(){
    result R;
    R.getStudent();
    R.getMarks();
    R.getSports();
    R.calculate();
    R.display();
    return 0;
}