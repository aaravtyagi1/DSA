#include <iostream>
#include <vector>
using namespace std ;
 bool isvalid(vector<int> arr, int n ,int  m , int maxallow_pages){
    int student =1 ,pages =0;
    for (int i=0; i<n; i++){
        if(arr[i]> maxallow_pages) return false;

        if(pages+ arr[i]<= maxallow_pages)pages += arr[i];
        else{
            student++;
            pages = arr[i];
        }    
    }
    return student > m ? false : true;
 }
 int books(vector<int> arr, int n , int m){
    if(m>n) return -1;

    int sum =0 ;
    for (int i=0;i<n ; i++){
         sum += arr[i];
    }

    int start = 0 , end = sum , ans =-1 ;
    while(start <= end ){
        int mid = start +(end - start) /2;

        if(isvalid( arr ,n , m , mid )){// left 
            ans = mid; 
            end = mid -1;
        }
        else start = mid+1; // right 
    }
    return ans ;
 }
int main (){
    vector <int> arr={2 , 1, 3 ,4};
    int n =4,  m =2 ;// m is the students and n is book

    cout<< books( arr , n ,m )<< endl ;
    return 0 ;
}