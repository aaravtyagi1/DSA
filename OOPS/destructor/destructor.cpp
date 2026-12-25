#include<iostream>
using namespace std;

 int count =0;
class numb{
//destructor neither takes any arguement nor does it take any value 
// free dynamic allocated memory
    public:
    numb(){
        count++;
        cout<<"This is the time when constructor is called for the object"<<endl;
    }
    ~numb(){
        cout<<"This is the time when my destructor is called "<<count<<endl;
        count--;
    }
};
int main(){
    numb n1;
    numb n2 , n3;
    //first it prints and do all the work given to the constructor and then it calls the destructor thats whe is 
    //called in reverse class of constructor
    //we can use delete any variable using destructor
    return 0;
}