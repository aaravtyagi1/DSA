#include<iostream>
using namespace std;
class complex {
    int a, b; 
    public :
    complex(void);// constructor declaration 
    //it is a special member function with the same name as that of the class
    // it is used to iniitalise objects in a class
    // it is automatically invoked (called) after an object is created
    //used for the frunction we need to call always so we make a constructor so that function always calls
    void printnum(){
        cout<<"Your number is "<<a<<" + "<<b<<"i";
    }
};
complex :: complex(void){
    a=0 ; 
    b=0;
};
int main(){
    complex x;
    x.printnum();// the values are now given in constructor and the class is using the values from constructor only
 
    return 0;
}