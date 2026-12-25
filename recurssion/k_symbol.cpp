#include<iostream>
#include<cmath>
using namespace std;

int k_symbol(int n, int k) {
    if(n == 1) return 0;
    int mid = pow(2, n - 1) / 2;
    if(k <= mid)
        return k_symbol(n - 1, k);
    else
        return !k_symbol(n - 1, k - mid);
};

void count_say(string str, string s , int n , int k ){
    int freq=1;
    count_say(str, "", n, k);
    int i=1;
    while(i < n+1){
        if(str[i-1]==str[i])freq++;
        else if(str[i]!=str[i-1]){
            cout<<freq<<str[i-1];
            s+=str[i-1];
            freq = 1;
        }   
        i++;
    }
    str= s;
    n = str.size();
    
};


int perm_sequence(int n , int k , string str , int idx, string ans){
    
}

int main() {
    // int n = 4;
    // int k = 4;
    // cout << k_symbol(n, k) << endl; //function 1

    // int k=1;
    // string str = "3322251";
    // int n= str.size();
    // count_say(str, "", n,k);
    string str="" ;
    int n= 5;
    int  k= 100;
    for(int i=0;i<n;i++){
       str+= to_string(i);
    }
    perm_sequence(n, k, str, 0, "");
}
