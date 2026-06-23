#include <iostream>
#include <fstream>
using namespace std;
int main(){
    fstream fout("File3.txt",ios::out);
    fout<<"This is the first file i am creating";
    fout.close();
    cout<<"File created succesfully";
    return 0;
}