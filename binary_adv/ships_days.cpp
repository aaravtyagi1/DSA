#include<iostream>
#include<vector>

using namespace std ;
bool check(  vector<int> arr ,int  n ,  int d, int mid){
    int m = mid, days = 1;
    for (int i=0;i<n ;i++){
        if(arr[i]<=m){
            m -= arr[i];
        }
        else {
            days ++;
            m= mid;
            m-=arr[i];
        }
    }
    return days>d ? false: true;
};

int ship_day( vector<int> arr , int n , int d){
    int start =0 , max=0, end, mid , sum=0;
    for(int i=0 ; i<n ; i++){
        if (max<arr[i]) max = arr[i];
        sum += arr[i];
    }
    start = max , end = sum ;
    int capacity = sum ;
    while (start<=end){
        mid = start + (end - start) /2;
        if(check( arr , n , d, mid)){
            capacity= mid;
            end = mid -1;
        }
        else start = mid+1;
    }
    return capacity;
};

int main(){
    vector<int> arr={3,2,2,4,1,4};
    int n= arr.size();
    int d= 3;

    cout<< ship_day( arr, n, d)<<endl;
    return 0 ; 
}