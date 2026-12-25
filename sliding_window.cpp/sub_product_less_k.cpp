#include<iostream>
using namespace std;
int main(){
    //leetcode 713
    int nums[] = {10,5,3,6}, k = 100; //limit of the product of the nums
    int n = sizeof(nums)/sizeof(nums[0]);
    int i=0, j=0, pro=1, count=0;

        while(j<n){
            pro*=nums[j];//works until pro < k
            while(pro>=k){
                count+= j-i;// ads the no of subarray that starts with the ith element
                //eg in case of 10, 5 there are 3 sub array but we only consider that one which stars with 10
                pro/=nums[i];// removing the last element 
                i++;// moving forward
            }
        j++;
        
        }// after 5 , 2, 6 it exists so to add the count of these subarrays we have
        while(i<n){
                count+= j-i;// first ads 3 subarrays that starts with 5, then ads 2subarrays with 3, then add 1 with last element 
                pro/=nums[i];
                i++;
            }
        cout<< count;
    return 0;
}