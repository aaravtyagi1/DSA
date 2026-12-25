#include<iostream>
#include<string>
#include<cmath>
using namespace std;

void binary_to_decimal(string s) {
    int n = s.size();
    int result = 0;

    for (int i = n - 1; i >= 0; i--) {
        int num = s[i] - '0'; // converting ascii values of string to integer
        int value = pow(2, n - 1 - i);
        result += num * value;// if 0 then ads none and for 
    }
    cout << result << " ";
}

void decimal_to_bianry(int x){
    string result="";
    while(x>0){
        if(x%2==0){result= "0"+ result;}// the number is even 
        else {result ="1"+ result;}
        x=x/2;
    }
    cout<<result<<" ";
}

void max_power_two(string s){
    int n = s.size();
    string result="";
    result+="1";
    for(int i=0;i<n-1; i++){
            result+="0";
    }
    cout<<result<<" ";
}

int main() {
    string s = "10111";
    binary_to_decimal(s); 
    decimal_to_bianry(16);
    return 0;
}
