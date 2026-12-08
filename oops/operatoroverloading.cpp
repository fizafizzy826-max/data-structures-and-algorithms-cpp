#include<iostream>
using namespace std;
class Complex{
      public :
    int real;
    int img;
 
    Complex(int r,int i)
        {
            real=r;
            img=i;

    }
    void showNum(){
        cout<<real<<"+"<<img<<"i\n";
    }
    //syntax to write operator function
    void operator + (Complex &cadd){
        int resReal=this->real+cadd.real;
        int resImg=this->img+cadd.img;
        Complex c3(resReal,resImg);
        cout<<"res =";
   c3.showNum();
    }

};
int main(){
    Complex c1(1,2);
    Complex cadd(4,3);
    c1.showNum();
    cout<<c1.real;
  
    c1+cadd;

}