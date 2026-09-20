#include<iostream>
#include<string>
using namespace std;
class User{
    private:
    int id;
    string password;

    public:

    string username;
    User(int id){
        this->id=id;
    }
      string getPassword(){
        return password;
    }
    void setPassword(string pass){
        password=pass;
    }
  
};
int main(){
User user1(101);
user1.username="apanaclg";

user1.setPassword("Fizzy378@");
cout<<user1.getPassword()<<endl;
cout<<user1.username;



}