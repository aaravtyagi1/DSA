#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int minProduct(vector<int>&arr){
    int zeroes=0 , pos=0 , neg=0;
    int prod_pos=1;
    int prod_neg =1;
    int largest_neg=INT8_MIN;
    for(int i=0; i<arr.size(); i++){
        if(arr[i]<0){
            neg++;
            prod_neg*=arr[i];
            if(arr[i]>largest_neg){
                largest_neg= arr[i];
            }
        }
        if(arr[i]==0)zeroes++;
        if(arr[i]>0){
            pos++;
            prod_pos*=arr[i];
        } 
    }

    if(neg==0){//all numbers are positive or zero
        if(zeroes>0) return 0;//product becomes 0
        else{
            auto it = min_element(arr.begin(), arr.end());
            return *it;
        }
    }else{
        if(neg%2==0){
            //even number of -ve numbers
            //dont consider largest_negative element
            return (prod_neg*prod_pos)/largest_neg;
        }
        else{
            //odd numbers return sum of all 
            return prod_neg*prod_pos;
        }
    }
}

int main (){
    vector<int> arr{-2, -3,1, 4, -2 ,-3};
    cout<<minProduct(arr)<<" is the min product possible ";
    return 0;
}