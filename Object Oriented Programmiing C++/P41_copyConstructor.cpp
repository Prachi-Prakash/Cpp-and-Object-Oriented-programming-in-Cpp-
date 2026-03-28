#  include <iostream>
using namespace std;
class employee{
    string name;
    int id;
    int salary;
    public:
    void show();
    employee(string x, int y, int z){
        name= x;
        id= y;
        salary= z;
    }
};
void employee::show(){
    cout<<"The employee name, id and salary are: " <<name <<endl <<id <<endl <<salary;
}
int main(){
    string n;
    int i , s;
    abc: cout << "Enter the name, id and salary of the employee: ";
    cin>> n >>i >>s ;
    employee fresher(n,i,s);
    fresher.show();
    employee manager = fresher;
    manager.show();
    goto abc;
    return 0;
}