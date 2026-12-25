#include<iostream>
using namespace std;
class y;// forward declaration as we are using class y and its not declares till yet so its creating a issue 
class x{
    int data ;
    public :
        void setvalue(int value){
            data = value;
        }
        friend class sum;
};
class y {
    int num;
    public: void setvalue(int value){
        num= value;
    }
    friend class sum;// we have created a class and added it to friend here so 
};

class sum {// this is added to friend in X and Y class above so any function here has all access to there data
    int kiss;
    public :
        void add(x o1, y o2){
        cout<<"summing data of X and Y object are "<<o1.data + o2.num ;}

};
int main(){
    x a  ;
    a.setvalue(3);
    y b;
    b.setvalue(9);
    
    sum a1;
    a1.add(a, b);
    return 0;
}