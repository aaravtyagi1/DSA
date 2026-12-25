#include<iostream>
using namespace std;
 
void insertion_sort(int n , int arr[]){
    for (int i= 1; i<n;i++){
        bool swapped = 0;
        for (int j=i ;j>0;j--){
            if (arr[j]<arr[j-1]){
                swap( arr[j], arr[j-1] );
                swapped +=1;
            }
            else break;
        }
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
    // insertion_sort(n, arr);
    
    return 0;
}