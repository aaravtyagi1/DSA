#include <iostream>
using namespace std ;
int main(){
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    int arr[n];

    cout << "Enter the sorted elements of array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int peak , start =0 , end = n-1 ,mid ;
    
    while(start <= end){
        mid = start +( end - start )/2;

        if (arr[mid]>arr[mid +1 ] && arr[mid] > arr[mid -1]){
            peak = mid ;
            break ;
        }
        else if(arr[mid] < arr[mid +1 ]) start = mid +1;
        else start = mid -1 ;
    }
    cout<<peak ;

    
}