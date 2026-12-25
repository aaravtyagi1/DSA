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

int sqrt(int x) {
    if (x == 0 || x == 1)
        return x;

    int start = 1, end = x, ans = 0;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        // Use long long to avoid overflow
        long long square = 1LL * mid * mid;

        if (square == x)
            return mid;
        else if (square < x) {
            ans = mid;
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return ans;
};


int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    int arr[n];

    cout << "Enter the sorted elements of array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int key;
    cout << "Enter the element to search: ";
    cin >> key;

    // binarySearch(key, n, arr);
    //read comments of function too;


    int x ; 
    cout<<"Enter the number :";
    cin>> x;

    int result = sqrt(x);
    cout<<"The square root of "<< x<<" is "<<result ;
}
