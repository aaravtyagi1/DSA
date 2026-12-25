#include<iostream>
using namespace std;
class overload {
    int a,b,c;
    public:
    void sat1(int n1, int n2=10){//mark here as i have intialised n2 already
        a= n1;
        b=n2;
        cout<<"The sum of "<<a<<" + "<<b<<" is "<<a+b<<endl;
    }
    overload(void){
        cout<<"My name is aarav tyagi"<<endl;
    }
    
};
int main (){
    overload c1 , c2;
    c1.sat1(5,5);//both arguements are given
    c2.sat1(5);// used default value thats initialiesd above
}