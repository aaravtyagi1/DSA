#include<iostream>
#include<vector>
using namespace std; 
int main (){
    vector<int> nums={9,6,4,2,3,5,0,1}; 
    int i=0;
    while(i<nums.size()){
        if(nums[i]>nums.size()-1)i++;
        else if(nums[i]!=i){
            swap(nums[i], nums[nums[i]]);
            continue;
        }
        else i++; 
    }
    for(int i=0; i<=nums.size(); i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<=nums.size(); i++){
        if(nums[i]!=i){
            cout<<i<<" ";
            break;
        }
    }
}