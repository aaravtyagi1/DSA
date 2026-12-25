#include<iostream>
using namespace std;
 
void bubble_sort(int n , int arr[]){
    for (int j=n-2; j>=0; j--){
        bool swapped = 0;
        for (int i = 0 ;i<=j+1; i++)
        {
            if (arr[i] > arr[i+1] ){ 
                swap(arr[i], arr[i+1]);
                swapped +=1;
                
            }
            
        }
        if (swapped ==0){
            cout<<"already sorted ";
            break;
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
    // bubble_sort(n, arr);
    
    return 0;
}