#include<iostream>
#include<vector>
using namespace std;
int firstOcc(vector<int>arr,int target,int i){
if(i==arr.size()){
    return -1;
}
if(arr[i]==target){
    return i;
}
return firstOcc(arr,target,i+1);
}
int main(){
    vector<int>arr={3,2,3,3,3,4};
int target=3;
cout<<firstOcc(arr,target,0);
}