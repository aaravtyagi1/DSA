#include<iostream>
using namespace std;
int main (){
    //leetcode 209
    int nums[]= {1,2,4,6,3,4,3};
    int target = 11;//find min size subarray to reach thesum >= target 
    int i=0, j=0, sum=0, len=0, minLen= 1000;
    int n= sizeof(nums)/sizeof(nums[0]);
    while(j<n){// first while loop ads nums elements normally to num
        sum+=nums[j];
        while(sum>=target){// agar sum zyada ho gya target se the we try to reomve elements
            // to check that is it possible to get the sum in lesser no of terms;
            len= j-i+1;
            minLen= min(minLen, len);
            sum-=nums[i];// removing elements
            i++;
        }
        j++;
    }
    //complexity is O(n) as out i and j traverse to the array just once;
    if(minLen==1000) cout<<0;// agar sum of whole array is lesser than target 
    cout<< minLen;
}