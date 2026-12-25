#include<iostream>
using namespace std;
 
void select_sort(int n , int arr[]){
    for (int j=0; j<=n-2; j++){
        int first = arr[j];
        for (int i =j ;i<=n-1; i++)
        {
            if (first > arr[i] ) swap(arr[i], first);
        }
        arr[j]= first;
    }
    for (int i =0 ;i<=n-1 ; i++){
        cout<<arr[i]<<" ";
    }
};

int main(){
    int n ;
    cout<<"Enter the size of array :";
    cin >> n;
    int arr[n];     
     cout<<"Enter the elements of array ";
    for (int i =0 ;i<=n-1; i++){
        cin>>arr[i];
    }

    // select_sort (n, arr);
    
    return 0;
}