#include<iostream>
using namespace std;

int asc_num(int n){
    for (int i=1; i<=n ; i++){
        cout<< i<<"\n";
    }
};

int multiple_4(int n){
    for (int i=1;i<=n; i++){
        if (i%4==0){
            cout<<i<<"\n"; 
        }
    }
};

int alphabet(char x){    
    for ( x='a'; x<='z'; x++)
    cout<< x <<" ";
}

int ap(int n){
    for(int i= 230; i<=n ; ){
        cout<<i<<" ";
        i= i+7;
    }
}

int sum_cube(int n){
    int sum =0;
    for (int i=1; i<=n; i++){
        sum = sum+i*i*i;
    }
    cout<<sum;
}

int fibonacci(int n){
    int a =0 , b=1 , c; 
    cout<<a<<" "<<b<<" ";
    for(int i=1; i<=n; i++){
        c= a+b;
        a=b;
        b=c;
        cout<<c<<" ";
    }
}  

int main(){
    int n ;
    cout<<"enter the number :";
    cin>> n;
    
    // asc_num(n); 

    // multiple_4(n);

    // char x;
    // alphabet(x);

    // ap(n);

    // sum_cube(n);

    fibonacci(n);
return 0;
}