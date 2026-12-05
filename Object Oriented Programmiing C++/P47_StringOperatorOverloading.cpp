#include <iostream>
#include<cstring>
using namespace std;
class MyString{
    char str[100];
    public:
    MyString(const char s[]){
    strcpy(this->str, s);
    }
    void display();
    MyString(){}; 
    MyString operator+(MyString & k);
};
MyString MyString:: operator+(MyString & k){
    MyString temp;
    strcpy(temp.str ,str);
    strcat(temp.str,k.str);
    return temp;}
void MyString::display() {
    cout << str << endl;
}
int main(){
    MyString m1("Hello");
    MyString m2("World");
    MyString m3;
    m3=m1+m2;
    m3.display();
    return 0;
}