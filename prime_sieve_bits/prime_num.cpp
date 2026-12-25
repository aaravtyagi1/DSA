#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n ;
    cout<<"Enter a number:";
    cin>>n;
    int check=0;
    for(int i=2; i<sqrt(n); i++){
        if(n%i==0){
            cout<<"The number is not prime";
            check =1;
            break;
        }
    }
    if(check==0) cout<<"The number is prime";
    return 0;

}