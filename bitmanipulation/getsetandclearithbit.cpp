#include<iostream>
using namespace std;
int getithBit(int num,int i){
    int bitmask=(1<<i);
    if(!(num & bitmask)){
        return 0;
    }
    else{
        return 1;
    }
}
int setithBit(int num,int i){
    int bitmask=(1<<i);
   return (num | bitmask);
}

int clearithBit(int num,int i){
    int bitmask=~(1<<i);
    return (num & bitmask);
}
int main(){
cout<<getithBit(4,3)<<endl;
cout<<setithBit(4,2)<<endl;
cout<<clearithBit(6,3);
}