#include<iostream>
using namespace std;

// Base class 
class Employee {
    public:
    int id ;
    float salary;
        Employee(int input){
            id = input ;
            salary = 34.0;
        }
        Employee(){};//default constructor so that the clss inheriting it dont face issue 
};
//derived class
/*
class {{derived-class-name }} : {{visibility-mode}} {{base-class-name}}{
    class members/ methods/functions /work
}
*/
//creating prorammer class derived from employee class 
/*Note 
1- default visibility mode is private
2- private visibility Mode :public members of base class  become private members of base class
3- public visibility mode : public members of base class becoe public members of base class 
4- private members of a class are never inherited 
*/
class programmer :public Employee{//for now no visibility mode is given (default set to private)
    public: 
    programmer(int input){
        id = input;
    }
    int languageCode = 9;
    void getdata(){
        cout<<id<<endl;

    }
};
int main (){
    Employee aarav(1), harshit(2), pranav(3);
    cout<<aarav.salary<<endl;
    cout<<harshit.salary<<endl;
    programmer freefire(2);// this 2 calls the default constructor and if not present then gives error 
    cout<<freefire.languageCode<<endl;
    freefire.getdata();
    // freefire.id
    //cant write freefire.id coz we have not given the visibility mode so its default set to private for programmer
    cout<<freefire.id;//working coz written public while inheriting class
    return 0; 
}  
