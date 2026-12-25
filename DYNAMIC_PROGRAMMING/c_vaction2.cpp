#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int solve(int day, int last, vector<vector<int>> &dp, vector<vector<int>>&arr ){
    int maxi = 0;
    
    if(day == 0){// only one day is there so we only find max 
        for(int i = 0; i < 3; i++){
            if(i != last){
                maxi = max(maxi, arr[0][i]);
            }
        }
        return maxi;
    }

    if(dp[day][last] != -1) return dp[day][last];// checking already availability

    for(int i = 0; i < 3; i++){
        if(i != last){
            int val = arr[day][i] + solve(day-1, i, dp, arr);
            maxi = max(maxi, val);
        }
    }
    return dp[day][last] = maxi;
}

int main (){
    int n ;
    cin >> n;
    
    vector<vector<int>> arr(n, vector<int>(3)); 
    vector<vector<int>> dp(n, vector<int>(4, -1));

    for(int i = 0; i < n; i++){
        cin >> arr[i][0] >> arr[i][1] >> arr[i][2];
    }

    cout << solve(n-1, 3, dp, arr);
    return 0;
}