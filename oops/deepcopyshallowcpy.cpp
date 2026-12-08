#include<iostream>
#include<string>
using namespace std;
class Car{
        public :

    string name;
    string color;
    int *milege;
    Car(string name,string color){
       this-> name=name;
    this->color=color;
        
        milege=new int;
    *milege=12;

    }
    Car(Car &original){ //copy constructor
   name=original.name;
   color=original.color;
   milege=new int;
   *milege=*original.milege;
    }
    
    ~Car(){
        //destructor (deallocate dyanamic memory)
        if(milege!=NULL){
            delete milege;
            milege=NULL;
        }
    }
    void show(){
        cout<<"Name of car is  "<<name<<endl;
        cout<<"Color of car is "<<color<<endl;
        cout<<"Milege of car is "<<*milege<<endl;
    }

};
int main(){
    Car c1("Maruti 800","White");
    Car c2(c1);
   c1.show();
   cout<<endl;
   c2.show();
      cout<<endl;

   *c1.milege=130;
   c1.show();
   cout<<*c2.milege<<" ";
}