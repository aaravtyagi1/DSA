#include<iostream>
using namespace std;
int main (){
    int arr[]={7,1,2,5,8,4,9,3,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 3;
    int sum =0;
    for(int i=0; i<k; i++){
        sum+=arr[i];
    }
    int max_sum=sum;
    int max_id=0;
    int i=0; 
    int j=k;
    //sliding window algo
    while(j<n){//total operation is k  
        sum = sum +arr[j] - arr[i];
        if(max_sum< sum){
            max_sum = sum;
            max_id=i;
        }
        i++;
        j++;
    }// tc - O(n);
    cout<<max_sum<<" "<<max_id<<endl;
    return 0;
}