#include <iostream>
using namespace std;
class office{
    public:
    string E_name;
    static int E_id;
    int salary;

    office(string x,int y){
        E_name= x;
        salary= y;
        E_id++;
    }
    void display();
};
int office:: E_id=100;
void office:: display(){
    cout<<"Then name of the employee is: "<<E_name<<endl;
    cout<<"The id if the employee is: "<<E_id<<endl;
    cout<<"The salary of the employee is: "<<salary<<endl;
}
int main(){
    string n;
    int s;
    abc: cout<<"Enter the name of The employee: ";
    cin>> n;
    cout<<"Enter the salary of The employee: ";
    cin>> s;
    office employee1(n,s);
    employee1.display();
    goto abc;

}