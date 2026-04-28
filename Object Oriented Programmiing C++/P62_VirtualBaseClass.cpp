#include <iostream>
using namespace std;
class  student{
    protected:
        int roll;
        char name[50];
    public:
        void getStudent(){
            cout<<"Roll no.";
            cin>>roll;
            cout<<"Name";
            cin>>name;
        }
        void displayStudent(){
            cout<<roll;
            cout<<name;
        }
};
class marks:virtual public
student{
    protected:
        int m1,m2,m3,m4;
    public:
        void getMarks(){
            cout<<"Entermarks of four subjects: ";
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
    cout<<"Roll: "<<roll;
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