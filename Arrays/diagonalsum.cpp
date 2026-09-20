#include<iostream>
using namespace std;
void diagonalsum(int a[][4],int n){
    int dsum=0;
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                dsum+=a[i][j];
            }
           
        }
    }
    cout<<dsum;
  

}
int main(){
     int a[4][4]={
                {1,2,3,4},
                {5,6,7,8},
                {9,10,11,12},
                {13,14,15,16}

    };
    diagonalsum(a,4);
}
