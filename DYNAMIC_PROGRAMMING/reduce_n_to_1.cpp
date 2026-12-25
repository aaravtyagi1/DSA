#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
// we are given a number and we have to reduce it to 1 by doing 3 operations( in min no of operations) 
// 1. n-1
// 2. n/2 if n is even
// 3. n/3 if n is divisible by 3    

//--------------basiic method without dp ------------repeating subproblems
int reduce(int n){
    if(n<=0) return 0;
    if(n<4) return 1;
    return 1 + min({ reduce(n-1),(n%2==0)?reduce(n/2):9999999, (n%3==0)?reduce(n/3):9999999 });
}
//--------------------dp_solution--------------------using extra space
int smart(int n ,  vector<int>&dp){
    cout<<n<<" ";
    if(n<=0) return 0;
    if(n<4) return 1;
    if(dp[n]!=-1) return dp[n];
    return dp[n] = 1 + min({ smart(n-1, dp),(n%2==0)?smart(n/2,dp):9999999, (n%3==0)?smart(n/3,dp):9999999 });
}
int main (){
    cout<<reduce(10);
    cout<<endl;
    vector<int>dp(11,-1);
    cout<<smart(10, dp);
    return 0;
}