#include<iostream> 
#include<vector>
using namespace std;
template<class T>
class Stack{
    public:
    vector<T> vec;
    void push(T val){
        vec.push_back(val);
    }
    void pop(){
       if( isEmpty()){
        cout<<" Stack is empty"<<endl;
        return;
       }
        vec.pop_back();
    }
    T top(){
    //       if( isEmpty()){
    //     cout<<" Stack is empty"<<endl;
    //     return -1;
    //    }
        int lastIdx=vec.size()-1;
        return vec[lastIdx];
    }

    bool isEmpty(){
        return vec.size()==0;
    }
};
int main(){
  Stack<char> s;
s.push('d');
s.push('e');
s.push('s');
s.push('x');
while(!s.isEmpty()){
    cout<<s.top()<<" ";
    s.pop();
}

}