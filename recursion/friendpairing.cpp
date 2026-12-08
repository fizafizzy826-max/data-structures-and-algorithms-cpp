#include<iostream>
#include<string>
using namespace std;
int friendpairing(int n){
    if(n==1 || n==2){
        return n;
    }
    //single
   int ans1= friendpairing(n-1);
    //pair
   int ans2= (n-1)*friendpairing(n-2);
   return ans1+ans2;
}
int main(){
    cout<<friendpairing(4);


}