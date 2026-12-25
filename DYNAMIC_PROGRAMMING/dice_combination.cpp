#include<iostream>
#include<vector>
#define mod 100000007
using namespace std;
int dice_ways(int n, vector<int> & dp){
    if(n==0 ) return 1;
    int sum =0;
    if(dp[n]!=-1 ) return dp[n];
    for(int i =1; i<=6; i++){
        if(n-i<0) break;
        sum = ( sum % mod + dice_ways(n-i, dp)% mod)% mod;
    }
    return dp[n] = sum% mod;
}

int dice_bottom_up(int n , vector<int>& dp){
    dp[0]=0;
    for(int k =1; k<=n; k++){
        int sum =0;
        for(int i =1; i<=6; i++){
            if(k-i<0) break ;
            sum = (sum+dp[k-i]);
        }
        dp[k] = sum;
    }
}
int main (){
    vector<int>dp(600, -1);
    cout<<dice_ways(4,dp);
    return 0;
}