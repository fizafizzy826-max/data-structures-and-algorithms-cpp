//  Create a class BankAccount with private attributes accountNumber and
// balance. Implement public methods deposit(), withdraw(), and getBalance() to
// manage the account.
#include<iostream>
using namespace std;
class BankAccount{
    private:
    int accountnumber;
    double balance=0;
    public:
   BankAccount(int accountnumber,double balance){
   this->accountnumber=accountnumber;
   this->balance=balance;

   }
   void deposit(double amount){
    balance+=amount;
   }
   void withdraw(double amount)
    {  if(amount<=balance){
      balance-=amount;

    }
    else{
        cout<<" The balance is insuffiecnt"<<endl;
        
    }
}
int   balance(){
    return balance;
}

  

};
int main(){
    


}