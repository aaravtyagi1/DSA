#include<iostream>
#include<vector>
using namespace std;

int minimize_coins(int sum, int arr[], int n, vector<int>& dp){
    if(sum == 0) return 0;
    if(dp[sum] != -1) return dp[sum];
    int result = INT8_MAX; 
    for(int i = 0; i < n; i++){
        if(arr[i] <= sum){
            result = min(result, 1 + minimize_coins(sum - arr[i], arr, n, dp));
        }
    }
    if(result == INT8_MAX) return dp[sum] = INT8_MAX;
    return dp[sum] = result;
}

int main(){
    int arr[] = {1,3,5};
    int sum = 11;
    int n = sizeof(arr) / sizeof(arr[0]);
    vector<int> dp(sum + 1, -1);
    int ans = minimize_coins(sum, arr, n, dp);
    if(ans == INT8_MAX) cout<<"-1 ";
    else cout<<ans;
    return 0;
}