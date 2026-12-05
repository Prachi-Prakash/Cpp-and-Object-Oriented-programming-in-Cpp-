#include <iostream>
using namespace std;
int main(){
    int n, sum=0;
    cout<<"Enter the range upto which the sum is required: ";
    cin>> n;
    for(int i=0;i<=n;i++){
        sum+=i;
    }
    cout<<"The sum of first "<<n<<" natural number is: " <<sum;
    return 0;
} 