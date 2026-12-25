#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;
int remove_digits(int n) {// calculate all cases including reperating subproblems
    if (n == 0) return 0;
    string s = to_string(n);
    int ans =9999999;
    for (char c : s) {
        int digit = c - '0';
        if (digit != 0) {
            ans = min(ans, 1 + remove_digits(n - digit));
        }
    }
    cout<<ans<<" ";
    return ans;
}
// dp solution -->> pastes the value of -->
int dp_solution(vector<int>& dp, int n) {
    if (n == 0) return 0;
    if (dp[n] != -1) return dp[n];
    string s = to_string(n);
    int ans = 9999999;
    for (char c : s) {
        int digit = c - '0';
        if (digit != 0) {
            ans = min(ans, 1 + dp_solution(dp, n - digit));
        }
    }
    return dp[n] = ans;
}
int main (){
    // cout<< remove_digits(27);
    vector<int> dp(100, -1);
    cout<<dp_solution(dp, 27);
    return 0;
}


