#include <iostream>
#include <fstream>
using namespace std;
int main(){
    fstream fout;
    fout.open("Student.txt,ios::out");
    fout<<"Prachi Prakash";
    fout.close();
    fout.open("course.txt",ios::out);
    fout<<"Btech";
    fout.close();
    cout<<"Files created and data written successfully";
    return 0;}
  
