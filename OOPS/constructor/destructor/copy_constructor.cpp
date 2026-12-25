#include<iostream>
using namespace std;
class numb{
    int a ;
    public:
    numb(){};
    numb(int num){
        a= num;
    }
    void display(){
        cout<<"THe number for this object is "<<a<<endl;
    }
    //making copy cinstructor
    numb(numb  &obj){//giving the adddress of the other
        a=obj.a;
    }
    //even if i remove the copy constructor the compiler assign it empty constructor and dont give error 
    //compiler makes it own copy constructor and give the answer
};
int main (){
    numb x(10), y, z, z2;
    x.display();
    //copied constructor
    numb z1(x);
    z1.display();

    z2 =x;//copy  constructor not evolked its just assigning new name 
    numb z3 =x;//copy constructor evoked
    z3.display();
    return 0;

}