#include<iostream>
using namespace std;
int main(){
    //leetcode 1004
    int nums[]={1,0,1,1,0,0,1,1,1,1,0};
    int k=3;// no of flips i can do 
    int n = sizeof(nums)/sizeof(nums[0]);
    int i=0, j=0,sum=0, len=0, maxlen=0, flips=0;// flips is no of flips i have done 
    while(j<n){
        if(nums[j]==1) j++;//move on J if it is a 1
        else{//flip the 0 and reduce the count of flip 
            if(flips<k){
                flips++;
                j++;
            } //not actully flipping but counting as if it is flipped
            else {// means all flips are used 
                len=j-i;
                maxlen= max(len, maxlen);
                //finding location of 1 and calculating the new ans from here 
                while(nums[i]==1) i++;//jaisse hi 0 ayega i will stop there
                i++;
                j++;
            }
        }
     
    }
    maxlen= max(j-i,maxlen);
    cout<<maxlen;
    return 0;
}