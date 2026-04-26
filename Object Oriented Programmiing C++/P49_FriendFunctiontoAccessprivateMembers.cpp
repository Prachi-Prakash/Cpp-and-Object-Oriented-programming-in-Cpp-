# include <iostream>
# include <cstring>
using namespace std;
class student{
    private:
        int rollno;
        char name[50];
    public:
        student(int rno, char*s){
            rollno=rno;
            strcpy(name,s);
        }
        void display();
        friend void show(student s);
};
void student:: display(){
    cout<<"Dispaly function"<<endl;
    cout<<rollno<<endl<<name<<endl;}
void show(student s){
    cout<<"show function"<<endl;
    cout<< s.rollno <<endl<< s.name<<endl;}
int main(){
    student s1(10, "Prachi");
    s1.display();
    show(s1);
    return 0;
}