#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    fstream fout;
    fout.open("data.txt", ios::app);
    fout << "New Data Added" << endl;
    fout.close();
    cout<<"Data added successfully";
    return 0;
}