#include<iostream>
using namespace std;
int checkpowof2(int num){
  if(!(num & num-1)){
    return true;
  }else{
    return false;
  }
}
int main(){
  cout<<checkpowof2(9)<<endl;
  cout<<checkpowof2(16)<<endl;
  cout<<checkpowof2(32)<<endl;

}
