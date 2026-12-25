#include<iostream>
#include<algorithm>
#include<numeric>
#include<string>

using namespace std;

    void hanoi (int n , char a, char b , char c ){
        if(n==0) return ; 
        hanoi (n-1, a, c, b); // upar ke n-1 plates shift from a to b via c 
        cout<<a<<" --> "<<c<<endl;
        hanoi (n-1, a, c, b);
    };

    void  maxm(int arr[], int n, int idx, int ans){
        if ( idx==n) {
            cout<<ans;
            return ; 
        }
        if(ans<arr[idx]) ans = arr[idx]; 
        maxm ( arr, n ,idx+1 , ans );
    };

    void char_skip(string str, string s , char x, int n , int idx){
        if(idx==n) return ;
        if(str[idx]!=x) {
            s += str[idx]; 
            cout<<str[idx];
        }
        char_skip(str, s,x, n, idx+1 );     
    };

    void subset(string str, string s, int x){
        //base case 
        if(x>=str.length()) {
            cout<<s<<endl;
            return ;         
        }
        char ch ;
        ch += str[x];
        subset(str, s , x+1);
        subset(str, s+ch, x+1);
    };   

int main (){
    // int n=9 ; 
    int arr[] ={12 , 23, 34, 45, 56, 67, 78, 89, 90} ;

    // hanoi (n, 'A', 'B' , 'C' ) ;

    // maxm(arr, n,0,  0);

    // char_skip(str, s,x, n, 0 );

    string str ="aaaa";
    string s;
    char x ='a';
    bool z= true;
    int n = str.length();

    // subset( str, s,0);
    // int ascii[n];
    //sorting so that it can we done well for all strings
    // sort(str.begin(), str.end());
    // subset2(str, s, 0, true );
} 