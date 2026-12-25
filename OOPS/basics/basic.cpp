#include<iostream> 
using namespace std ;

class employee {
    private: int c, f, e;// cant be accessed from outside
    public: int ai, bi, di;
    void getdata (int a, int b , int d ){
        cout<<" the value of a is "<<a<<endl; 
        cout<<" the value of b is "<<b<<endl; 
        cout<<" the value of c is "<<c<<endl; 
    }
    void setdata (int ai, int bi, int di);
};

void employee:: setdata(int a, int b, int d){
    c=ai; 
    f=bi;
    e=di; 
};

int main (){
    employee harry ; 
    harry.ai = 9;
    harry.bi=0; 
    // harry.ci=43; // shows error as the element is private and cant be accessed directly;
    harry.setdata(1,2,4);    
    harry.getdata(0,9,8);

} 