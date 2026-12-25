#include<iostream>
using namespace std;
class bank {// if 2 constructor of same name are made then make sure we have a empty constructor
    // coz when we just make objects then it shows error(cant decide which one to make ??)
    int principal;
    int years;
    float rate;
    float value;
    public:
        bank(){}
        bank(int p , int y, float r);//float given in .005
        bank(int p , int y, int R); //given as percentage
    void  show(void);
};

bank:: bank(int p, int y, int R){
    principal = p;
    years= y;
    value= principal;
    for(int i=0;i<y; i++){// formula of compound interest  P*(1+R)^y
        value=value*(1+(R/100.0));// make sure its 100.0 coz it makes it o0 if not a integer 
    }
}

bank:: bank(int p, int y, float r){
    principal = p;
    years= y;
    value= principal;
    for(int i=0;i<y; i++){// formula of compound interest  P*(1+R)^y
        value=value*(1+r);
    }
}

void bank:: show(){
    cout<<endl<<"Principal amount was "<<principal<<endl<<" Return value after "<<years<<" years is "<<value<<endl;
}

int main(){
    bank b1, b2, b3;// if we dont give that empty bank in class than compiler cant find that which among the lower 2 so gives error
    int p , y;
    float r;
    int R;

    cout<<"Enter principal , year , rate of interest"<<endl;
    cin>>p>> y>> r>> R;
    b1= bank(p, y, r);
    b1.show();
    b2 = bank (p, y, R);
    b2.show();

} 