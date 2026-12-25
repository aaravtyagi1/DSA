#include <iostream>
using namespace std; 
void reverse(int i , int j , int arr[]){
    while (i<j){
        int tem = arr[i];
        arr[i] = arr[j];
        arr[j]= tem;
        i++;
        j--;
    }
    
};

void rotate(int arr[], int n , int k){
    reverse (0 , n-k-1 , arr);
    reverse (n-k , n-1, arr );
    reverse (0, n-1, arr);
};

int main (){
    int n ,  k ;
    cout<<"enter the size of array:";
    cin>>n;  
    cout<<"enter the rotation number:";
    cin>>k;
    int arr[n];
    cout<<"enter the array:";
    for (int i=0; i<n ;i++){
        cin>>arr[i];
    }

    rotate( arr, n , k);

    for (int i=0; i< n ;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
};