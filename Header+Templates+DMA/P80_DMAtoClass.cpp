#include <iostream>
using namespace std;
class test {
private:
    int *ar;
    int n;
public:
    test(int m){
        n = m;
        ar = new int[n];
    }
    void getData ();
    int search(int s);
        
    ~test() {
        delete[] ar;
        cout << "\nMemory Released";
    }};
void test:: getData(){
    cout<<"Enter elements: "<< endl;
    for(int i=0; i<n;i++){
        cin>> ar[i];
    }
}
int test:: search(int s){
    for(int i=0; i<n;i++){
        if (ar[i]==s){
            return 1;
        }
        return 0;
    }}
int main() {
    test T(10);
    T.getData();
    if (T.search(13)){
        cout<<"Searching not succcessfull";
    }
    return 0;
}