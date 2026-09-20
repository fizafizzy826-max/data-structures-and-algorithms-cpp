#include<iostream>
using namespace std;
void sprialmartrix(int a[][4],int n,int m){
    int srow=0,scol=0;
    int erow=n-1,ecol=n-1;
    while(srow<=erow && scol<=ecol){
    //top
   for(int i=scol;i<=ecol;i++){
    cout<<a[srow][i]<<" ";
   }
   //right
    for(int j=srow+1;j<=erow;j++){
    cout<<a[j][ecol]<<" ";
   }
   //bottom
   for(int i=ecol-1;i>=scol;i--){
    cout<<a[erow][i]<<" ";
   }
   //left
   for(int j=erow-1;j>=srow+1;j--){
    cout<<a[j][scol]<<" ";
   }

    srow++;
    scol++;
    ecol--;
    erow--;
}
}
int main(){
    int a[4][4]={
                {1,2,3,4},
                {5,6,7,8},
                {9,10,11,12},
                {13,14,15,16}

    };
    sprialmartrix(a,4,4);

}