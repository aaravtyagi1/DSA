#include <iostream>
#include<vector>
#include<algorithm>
using namespace std ;

int possible(vector<int> arr,int  n , int  c, int  mid){
    int cows =1 , laststall=arr[0];

    for(int i=1;i<n;i++){
        if ( arr[i]-laststall >= mid){
            cows++;
            laststall = arr[i];
        }
        
        if( cows == c) return true;    
    }
    return false ;
}

int bull(vector<int> arr, int n , int c){
    sort(arr.begin() ,  arr.end());//we added #include<algorithm to use sort function 

    int start =1 , end = arr[n-1] - arr[0], ans;

     while(start<=end){
        int mid = start +(end - start) /2;

        if(possible( arr, n , c, mid )){
            ans = mid ;
            start = mid +1;
        }
        else {
            end = mid -1 ;
        }
    }
    return ans;

};
int main (){
    vector<int> arr = {1, 2,8,4,9} ;
    int c= 3 ,  n=5 ;
    
    cout << bull( arr, n , c )<<endl;
    return 0 ;
}