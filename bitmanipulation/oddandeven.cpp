#include<iostream>
using namespace std;
void evenorodd(int num){
   
    if(!(num & 1)){
       cout<<"Even"<<endl;
    }else{
        cout<<"Odd"<<endl;
    }


}
int main(){
evenorodd(8);
evenorodd(7899);
evenorodd(800);
}