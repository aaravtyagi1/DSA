#include<iostream>
#include<algorithm>

using namespace std;

int main() {
    int arr[] = {-1, -8, 0, 5, -9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int suf[n];

    // Bubble sort
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    // Print sorted array
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Suffix sum
    suf[n - 1] = arr[n - 1];
    for(int i = n - 2; i >= 0; i--) {
        suf[i] = arr[i] + suf[i + 1];
    }
    // Print suffix sum array
    for(int i = 0; i < n; i++) {
        cout << suf[i] << " ";}
    cout << endl;
    int xy=0;
    for(int i=n-1; i>0; i--){ 
        if(suf[i]>0){
            xy=i;
        }
    }//after this xy is 2 so we have to return array from 2 to end
    for(int i=xy; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
