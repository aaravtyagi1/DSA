#include<iostream>
using namespace std;

int main() {
    int arr[] = {2, -3, 4, 4, -7, -1, 4, -2, 6};
    int n = sizeof(arr)/sizeof(arr[0]);

    int k = 4; // size of the window
    int p = -1; // index of first -ve number in window
    int ans[n - k + 1]; // total windows = n - k + 1

    for (int i = 0; i < n ; i++) {
        cout << arr[i] << " ";
    }
    cout<<endl;

    // Find first negative in first window
    for (int i = 0; i < k; i++) {
        if (arr[i] < 0) {
            p = i;
            break;
        }
    }

    if (p == -1) ans[0] = 1;// np -ve number then put 1
    else ans[0] = arr[p];

    int i = 1, j = k;
    while (j < n) {
        if (p >= i) {// measns p is also same for the next window 
            ans[i] = arr[p]; // use arr[p] not ans[p]
        } else {// if not present then calculate from start 
            p = -1;
            for (int x = i; x <= j; x++) {
                if (arr[x] < 0) {
                    p = x;
                    break;
                }
            }
            if (p != -1) ans[i] = arr[p];
            else ans[i] = 1;
        }
        i++;
        j++;
    }

    // Print results
    for (int i = 0; i < n -k+1; i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
