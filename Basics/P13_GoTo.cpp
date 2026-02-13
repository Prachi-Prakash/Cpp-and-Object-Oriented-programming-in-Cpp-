# include <iostream>
using namespace std;
int main(){
    int hin,eng,mat,sum,per;
    Hindi: cout<<"Enter marks of Hindi out of 100: ";
    cin>> hin;
    if (hin<0|| hin>100){
        cout<<"Invalid Entry";
        goto Hindi;}
    English: cout<<"Enter marks of English out of 100: ";
    cin>> eng;
    if (eng<0|| eng>100){
        cout<<"Invalid Entry";
        goto English;}
    Maths: cout<<"Enter marks of Maths out of 100: ";
    cin>> mat;
    if (mat<0|| mat>100){
        cout<<"Invalid Entry";
        goto Maths;}
    sum= hin+eng+mat;
    per= sum/3;
    if (per<=33){
        cout<<"Failed!!";
    }
    if(per> 33 && per<=56){
        cout<<"Your grade is D";}
    if(per>56 && per<=70){
        cout<<"Your grade is C";}
    if (per>70 && per<85){
        cout<<"Grade is B";}
    if (per>85){
        cout<<"Grade is A";}
    
        return 0;
    
}