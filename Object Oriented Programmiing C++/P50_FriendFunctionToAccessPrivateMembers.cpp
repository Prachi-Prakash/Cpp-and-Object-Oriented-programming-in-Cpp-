#include<iostream>
#include<cstring>
using namespace std;
class student{
    private:
    int roll ;
    char name[50];
    public:
    student(int rno, char *s){
        roll= rno;
        strcpy(name,s);
    }
    void display();
    friend void show(student);
};
void student::display(){

}
void show(){
    cout<<"\nFriend function output: "<<endl;
    cout<<"Roll no: "<<s.roll<<endl;
    cout<<"Name"<<s.name<<endl;}

int main(){
    
}