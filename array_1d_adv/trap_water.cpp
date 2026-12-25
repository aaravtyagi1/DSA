#include <iostream>
#include <vector>
using namespace std;

int trap(vector<int>& height) {
    int n = height.size();
    if (n == 0) return 0;

    vector<int> prev(n);
    vector<int> nxt(n);

    // prev greatest (left max)
    prev[0] = height[0];
    for (int i = 1; i < n; i++) {
        prev[i] = max(prev[i - 1], height[i]);
    }

    // next greatest (right max)
    nxt[n - 1] = height[n - 1];
    for (int i = n - 2; i >= 0; i--) {
        nxt[i] = max(nxt[i + 1], height[i]);
    }

    // Calculate trapped water
    int water = 0;
    for (int i = 0; i < n; i++) {
        int mini = min(prev[i], nxt[i]);
        if (mini > height[i]) {
            water += mini - height[i];
        }
    }

    return water;
}


int main(){
    vector<int> height={0,1,0,2,1,0,1,3,2,1,2,1};
    cout << trap(height) << endl;  // Output should be 6
    return 0;

}