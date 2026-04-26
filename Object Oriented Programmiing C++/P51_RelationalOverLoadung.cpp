#include <iostream>
using namespace std;
class test{
    private:
        int n;
    public:
        test(int n){
            this-> n=n;
        }
        int operator>(test & k){
            if(n> k.n){
                return 1;
            }
            else{
                return 0;
            }
        }
};
int main(){
    test T1(50);
    test T2(30);
    if(T1>T2){
        cout<<"First object is greater";
    }
    else{
        cout<<"Second object is greater";
    }
    return 0;
}