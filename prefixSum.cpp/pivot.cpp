#include<iostream>
using namespace std;
int main (){
    //leetcode 724
    int nums[6] = {1,7,3,6,5,6};
    // Output: 3
    int n = sizeof(nums)/sizeof(nums[0]);
    //outer loop for traversig through nums
    for(int i=1 ; i<n-1 ; i++){
        int left=0, right=0;
        for(int j=0; j<i; j++){//left sum 
            left+=nums[j];
        }
        for(int j=i+1; j<n; j++){//right sum 
            right+=nums[j];
        }
        if(left == right ){
            cout<<i<<" "<<endl;
            break ; 
        }
    }
    return 0 ; 
}