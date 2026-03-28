# include <iostream>
using namespace std;
class school{
    public:
    string name;
    int roll;
    int *fees;

    school(string x, int y,int z){
         name= x;
         roll= y;
         fees= new int;
         *fees= z;
        }

    school(const school &obj){
        name= obj.name;
        roll= obj.roll;
        fees= new int;
        *fees= *obj.fees;
    }

};
int main(){
    string n;
    int roll , fees;
    cout<<"Enter name:  ";
    cin>> n;
    cout<<"Enter roll:  ";
    cin>> roll;
    cout<<"Enter fees:  ";
    cin>> fees;
    school student1(n,roll,fees);
    school student2= student1;
    *student2.fees= 50000;
    cout<< *student1.fees <<endl;
    cout<< *student2.fees;
    return 0;
}