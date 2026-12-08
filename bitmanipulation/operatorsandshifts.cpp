#include<iostream>
using namespace std;
int main(){
    int a=8,b=2;
    cout<<(8<<2)<<endl;   //a*2^b left shift
    cout<<(8>>2)<<endl;   //a/2^b right shift
    cout<<(8^2)<<endl;   //XNOR
    cout<<(8 | 2)<<endl; //bitwise AND
    cout<<(8 & 2)<<endl; //bitwise OR
}