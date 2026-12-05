#include <iostream>
#include <cstring>
using namespace std;
class personal{
    public:
       string name;
       int age;
       personal(string n, int a){
        name=n;
        age=a;
       }
       void showPersonal(){
           cout<<"Name: "<<name;
           cout<<"age"<<age;
}};
class employee {
    personal *p;
    int empid;
    int salary;
    char dept[50];
    public:
       employee(personal *per,int id, int sal, const char d[]){
        p=per;
        empid=id;
        salary=sal;
        strcpy(dept, d);}
    void display(){
       p->showPersonal();
        cout<<"Employee id:"<<empid<<endl;
        cout<<"Salary:"<<salary;
        cout<<"Department: "<<dept;
}};
int main(){
    personal p1("Rahul",30);
    employee e1(&p1,101,50000,"IT");
    e1.display();
    return 0;
}
