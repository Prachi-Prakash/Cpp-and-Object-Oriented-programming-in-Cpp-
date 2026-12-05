#include <iostream>
#include <fstream>
using namespace std;
int main(){
    fstream fout("student.txt",ios::app);
    string name;
    cout<<"Enter name";
    cin>>name;
    fout<<name<<endl;
    fout.close();
    cout<<"Data appended successfully";
    return 0;
}