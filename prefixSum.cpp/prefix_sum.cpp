#include<iostream>
#include<vector>
using namespace std; 

int main(){
    vector<int> arr = {4, 3, 1, 7, 1, 2, 3, 11};
    int pre_sum[arr.size()]; 
    pre_sum[0]= arr[0];
    for(int i=1 ; i<arr.size(); i++){
        pre_sum[i]= pre_sum[i-1]+arr[i];
    }
    for(int i=0; i<arr.size();i++){
        if(pre_sum[i]==pre_sum[arr.size()-1]/2) cout<<i<<" ";
    }
} 