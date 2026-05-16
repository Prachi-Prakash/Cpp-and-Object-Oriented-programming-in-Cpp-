#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    fstream fin;
    fin.open("data.txt", ios::in);
    string text;
    while(fin >> text)
    {
        cout << text << endl;
    }
    fin.close();
    return 0;
}