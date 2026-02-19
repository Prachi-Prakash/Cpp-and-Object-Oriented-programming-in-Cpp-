# include <iostream>
using namespace std;
int main(){
    int rev=0,n, r, num;
    cout<<"Enter a number: ";
    cin>>n;
    num= n;
    cout<< "The number is: " << n <<"\n";
    while(n!=0){
        r=n%10;
        rev=(rev*10)+r;
        n=n/10;
    }
    cout<< "Reverse is: " << rev <<"\n";
    if(num==rev){
        cout<< "The given number is a palindrome!!!" <<"\n";
    }
    else{
        cout<<"The given number is not a palindrome" <<"\n";
    }
    return 0;
}