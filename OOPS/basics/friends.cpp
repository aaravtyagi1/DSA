#include<iostream>
using namespace std;
class complex {
    int a, b;
    public: 
        void setnum(int n1, int n2){
            a=n1;
            b=n2;
        }
        //friend function gives the excess of all the private and protectd data to the function
        friend complex setcomplex(complex c1, complex c2);
        //if we have 100 functions that need access to our private data we dont write friend again and again 
        //-----friend class -------// now whole class gets the usage of the pricate data 
        friend class  calculator;
        void printnum(){
            cout<<"Your number is "<<a<<" + "<<b<<"i";
        }
};

// generating a normal function of  complex type 
complex setcomplex(complex c1 , complex c2){
    complex c3 ;
    c3.setnum( (c1.a + c2.a), (c1.b+c2.b));
    return c3;

}
class calculator {
    int age; 
    int number ;
    public :
    complex globalset (complex c1 , complex c2 ){
        complex y ;
        y.setnum( (c1.a + c2.a), (c1.b+c2.b));
        return y;
    }
    
    
};

int main(){
    complex num1, num2, sum, add;
    num1.setnum(1,20);
    num2.setnum(10, 99);

    num1.printnum();
    cout<<endl;
    num2.printnum();
    cout<<endl;

    sum = setcomplex(num1, num2);// this is usig the function friend and giving acces to just one function 
    sum.printnum();
    cout<<endl;

    calculator calc;// this is done using friend class ans giving whole class excess to all the elements to all the 
    add = calc.globalset(num1, num2);
    add.printnum();

   
    
}
/*properties of friend function
1) friend - not in the scope of class 
2) it cant be callled from the object of the class 
3) can be directly used for any function 
4)can be declares inside public  or private section of the class 
5) it cant directly use the members by the name and need the object name and member name to excess member    

*/  
