#include <iostream>
#include <vector>
using namespace std ;
bool isvalid (vector <int> arr , int n , int m, int mid){
    int painter =1 , time = 0 ;
    for (int i= 0; i<n; i++){
    if (arr[i]> mid ) return false;

    if ( time + arr[i]<= mid ) time +=  arr[i];
    else {
        painter +=1 ;
        time = arr[i];
        }
    }
    return painter > m ? false : true ;
}
int paint( vector <int> arr , int n , int m){
    if (m>n) return -1;

    int start =arr[0], sum = 0 , end , ans =-1, mid;
    for (int i= 0; i<n; i++){
    start = max(start  ,arr[i]);
    sum = sum + arr[i];
    }
    end = sum ;

    while ( start<=end){
        mid = start + (end -start )/2;

        if (isvalid(arr, n, m, mid)){
            ans = mid ;
            end = mid -1;
        }
        else start = mid +1;
    }
    
    return ans;

};

int main (){
    vector <int> arr={40 , 30 , 20 , 10 };
    int n =4,  m =2 ;// m is no of painters 

    cout<< paint( arr , n ,m )<< endl ;
    return 0 ;
}