#include<iostream>
using namespace std;

class employee {
    int id;
    int salary;
    public:
    void setid(void){
        salary = 140;
        cout<<"Enter the id of Employee:";
        cin>>id;
    }
    void getid(void){
        cout<<"The roll number of the Employee is "<<id<<endl;;
    }
};

class complex{
    int a; 
    int b;
    public:
    void set(int v1, int v2){
        a=v1;
        b=v2;
    }
    void setsum(complex c1, complex c2){
        a= c1.a+c2.a;
        b=c1.b+c2.b;
    }
    void printsum(){
        cout<<"your complex number is "<<a<<" + "<<b<<"i"<<endl;
    }
};
int main(){
    // employee fb[5];//here employee is like int and it is a array named fb with 5 things in it 
    // for(int i=0;i<5; i++){
    //     fb[i].setid();
    //     fb[i].getid();
    // }

    complex cm[3];

    cm[1].set(1,4);
    cm[1].printsum();

    cm[2].set(100,100);
    cm[1].printsum();
    return 0;
}