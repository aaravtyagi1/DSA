#include<iostream>
#include<vector>
using namespace std;

int fibonacci (int n ){
    if(n==1||n==2)return 1;
    return fibonacci(n-1)+fibonacci(n-2);
};

int power_log(int x , int n){
    if(n==1 )return x;
    if(n%2==0) return power_log(x, n/2)* power_log(x, n/2);//this loop will work wit h time complexity as logrithmic punction 
    else return power_log(x, n-1)*x;
};

void zig_zag(int n ){
    //basecase
    if(n==0) return ;
    //pre 
    cout<<n<<" "<<endl;
    //call 
    zig_zag(n-1);
    //in 
    cout<<n<<" "<<endl;
    //call
    zig_zag(n-1);
    //post
    cout<<n<<" "<<endl;
};

int hcf_divisionLemma(int dvdnt , int dvsr , int rem){
    rem = dvdnt%dvsr;
    if(rem==0) return dvsr; 
    hcf_divisionLemma( dvsr ,rem ,  0);
};

string binary_full(string s, int n , int idx){
    if(idx==n){
        cout<<s<<endl;
        return s;
    }
    char cho= '0';
    binary_full(s+cho, n ,idx+1);
    if(s.size()==0||s[idx-1]=='0'){
        char ch = '1';
        binary_full(s+ch, n ,idx+1);
    }
};
int main (){
    // int n ; 
    // cout<<"Enter the number:";  
    // cin>>n;

    // cout<<fibonacci(n);// function 1

    // int x;
    // cout<<"Enter the base:";
    // cin>>x;
    // cout<<power_log(x,n);// function 2

    // zig_zag(n);// function 3

    // int a = 45 , b= 11;
    // int dvsr = min(a, b);
    // int dvdnt = max (a, b);
    // cout<<hcf_divisionLemma( dvdnt , dvsr , 0);  // function 4

    int n=3;
    binary_full("", n ,0);// function 5
    return 0;
}