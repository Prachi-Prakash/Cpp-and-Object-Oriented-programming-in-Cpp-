# include <iostream>
using namespace std;
int main(){
    int a=15, b=10, c=9,d,e,f,g,h;
    d= (a+b)>(c+b);
    e= (a*b)<(c*b);
    f= (a-b)==(c+b);
    g= (a-b)>=(c-b);
    h= (a+b)!=(c+b);
    cout<< d <<"\n";
    cout<< e <<"\n";
    cout<< f <<"\n";
    cout<< g <<"\n";
    return 0;
}
