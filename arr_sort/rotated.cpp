#include<iostream>
using namespace std;

void binarySearch(int key, int n, int arr[]) {
    int start = 0, end = n - 1;
    bool found = false;

    while (start <= end) {
        // int mid = (start + end) / 2; 
        // gives runtime error for large values of start and end
        
        int mid = start + (end - start) / 2; // This prevents overflow

        if (arr[mid] == key) {
            cout << "Element found at index " << mid << endl;
            found = true;
            break;
        }
        else if (arr[mid] > key) {
            end = mid - 1;
            
        }
        else {
            start = mid + 1;
        }
    }

    if (!found) {
        cout << "Element is absent" << endl;
    }
};

int missing_k ( int k ,int n , int arr[]){
    int start =0 , end = n-1, mid , ans = n; 
        while (start <= end){
            mid = start  + (end - start) /2;

            if( arr [mid] - mid -1 >=k){
                ans = mid ;
                end = mid -1 ;
            }
            else start = mid +1;
        }   
        k= ans + k ;
        return  k ;
    }


int main() {
    // int n;
    // cout << "Enter the size of array: ";
    // cin >> n;
    // int arr[n];

    // cout << "Enter the sorted elements of array: ";
    // for (int i = 0; i < n; i++) {
    //     cin >> arr[i];
    // }

    // int key;
    // cout << "Enter the element to search: ";
    // cin >> key;

    int n;
    cout << "Enter the size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the sorted elements of array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k ;
    cout << "Enter the  no of element : ";
    cin >> k;

    int rotation  = missing_k(k, n, arr);//read coed part to see login in the above function using binary function 
    cout << rotation ;
}
    
 