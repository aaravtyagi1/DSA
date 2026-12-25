#include<iostream>
using namespace std;
int main(){
    int nums[4]={4,2,1,5};
    int queries[3]={3, 10 , 21};
    int n = sizeof(nums )/sizeof(nums[0]);
    for (int i= 1; i<n;i++){
        bool swapped = 0;
        for (int j=i ;j>0;j--){
            if (nums[j]<nums[j-1]){
                swap( nums[j], nums[j-1] );
                swapped +=1;
            }
            else break;
        }
    }
    int pre[n];
    pre[0]= nums[0];
    for(int i=1; i<n; i++){
    pre[i]= pre[i-1]+nums[i];
    }
    // filling the answer array in it 
    int ans[3];
    for(int j = 0; j < 3; j++){
        int count = 0;
        for(int i = 0; i < n; i++){
            if(pre[i] <= queries[j]){
                count = i + 1;
            } else break;
        }
        ans[j] = count;
    }

    // Output answers
    for(int i = 0; i < 3; i++){
        cout << ans[i] << " ";
    }
    cout << endl;
}