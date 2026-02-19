# include <iostream>
using namespace std;
int main(){
    int s=0,n, r;
    cout<<"Enter a number: ";
    cin>>n;
    while(n!=0){
        r=n%10;
        s=s+r;
        n=n/10;
    }
    cout<< "Sum is: " << s;
    return 0;
}
