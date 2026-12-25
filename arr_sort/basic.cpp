#include<iostream>
using namespace std;
void reverse(int n, int arr[] ){
    int brr[n];
    for (int i = 0; i < n; i++) {
        brr[i] = arr[n - i-1];
    }
    // Print the reversed array
    for (int i = 0; i < n; i++) {
        cout << brr[i] << " "; 
    }
    cout << endl;
}

void second_max(int n , int arr[]){
    int max =-1 , smax ;
    for (int i=0; i<n; i++){
        if(arr[i]>max){
            smax = max;
            max =arr[i];
        }
        else if(arr[i]>smax && arr[i]<max){
            smax = arr[i];
        }
        else {continue;}
    }
    cout<<smax<<" "<<max;
}

void rotate(int n ,int arr[]){
        int temp = arr[n - 1]; 

        for (int i = n - 2; i >= 0; i--) {
            arr[i + 1] = arr[i];
        }
        arr[0] = temp; 
        for(int i=0; i<n; i++){
            cout<<arr[i];
        }
}

int main() {
    int n;
    cout<<"Enter the size of the array :";
    cin >> n;
    int arr[n];
    cout<<"Enter the elements of array:";
    for (int i=0;i<n;i++){
        cin>>arr[i]; 
    }
    // reverse(n , arr ) ;

    // second_max(n, arr);

    // rotate( n, arr);
    return 0;
}