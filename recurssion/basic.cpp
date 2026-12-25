#include<iostream>
using namespace std ; 

int factorial (int n ){
    if(n==1) return 1;
    int fact = n * factorial(n-1);
    return fact;
};

int dec_num(int n ){
    if(n==1) return 1;//base case
    cout<<n<<endl;
    dec_num(n-1);//call
};

int inc_num(int i, int n){
    if(i<=n) {
        cout<<i<<endl;
        i++;}
    else return 0;
    inc_num(i,n);
};

int inc_dec(int i, int n){
    if(i<n) {//increasing case
        cout<<i<<endl;
        i++;
        inc_dec(i,n);
    }
    else {//decreasing case
        if(n==0) return 0;//break case for decreasing
        cout<<n<<endl;
        inc_dec(i,n-1);
    } 
};

bool power_2(int n){
    if(n%2==0 && n>1){
        n=n/2;
        power_2(n);
    }
    else if(n==1) return true;
    else return false;
};

int apowerb(int a,int b){
    int power;
    if(b==0) return 1;
    return  a*apowerb(a,b-1);
};

int main(){
    // int n ;
    // cout<<"enter the number :";
    // cin>>n;

    // cout<<factorial(n);

    // cout<<dec_num(n);

    // inc_num(1,n);

    // inc_dec(1,n);
    
    // cout<<power_2(n);


    int a ;
    cout<<"enter the base :";
    cin>>a;
    int b ;
    cout<<"enter the power :";
    cin>>b;

    // cout<<apowerb(a,b)<<endl;

};