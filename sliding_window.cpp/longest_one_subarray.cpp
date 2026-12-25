
#include<iostream>
using namespace std;
int main (){
    //leetcode 1493
    int nums[]={0,1,1,1,0,1,1,0,1};
    // we can remove only 1 element from the array and find the max number of consecutive ones
    int i=0, j=0, len=0, maxlen=0, n, del=1;
    n = sizeof(nums)/ sizeof(nums[0]);
    while(j < n){
        if(nums[j] == 1) j++;
        else{
            if(del == 1){ // deletion not used
                del--;
                j++;
            }
            else{
                len=j - i - 1;// we reduce 1 as it also include 1 deleted item too
                maxlen = max(maxlen, len);
                while(nums[i] == 1) i++; // move i until the 0 we deleted
                i++; // skip the deleted 0
                j++; // continue expanding
            }
        }
    }
    maxlen = max(maxlen, j - i - 1);

    cout << maxlen;
    return 0;
}

