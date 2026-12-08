#include<iostream>
#include<stack>
#include<string>
using namespace std;
string reversestring(string s){
    string ans;
    stack<char> st;
    for(int i=0;i<s.size();i++){
     st.push(s[i]);
    }
    while(!st.empty()){
        char top=st.top();
        ans+=top;
        st.pop();
    }
return ans;
}


int main(){
string s="ABCD";
cout<<reversestring(s);


}

