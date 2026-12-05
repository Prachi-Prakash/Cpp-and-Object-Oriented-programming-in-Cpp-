# include<iostream>
using namespace std;
class office{
    public:
      string name;
      int id;
      int *salary;
      office(string x,int y, int z){
        name =x;
        id=y;
        salary= new int;
        *salary=z;
      }
};
int main(){
    string n;
    int i, s;
    cout<<"Enter name: ";
    cin>> n;
    cout<<"Enter id: ";
    cin>>i;
    cout<<"Enter salary: ";
    cin>>s;
    office employee1(n,i,s);
    office employee2= employee1;
    *employee2.salary= 50000;
    cout<< *employee1.salary;
    return 0;}
