#include<iostream>
#include<stack>

using namespace std;

void prev_greatest_idx(int arr[], int n, int ans[]) {
    stack<int> st;
    ans[0]= -1;
    st.push(0);
    for (int i = 1; i <= n-1; i++) {
        while (st.size()>0 && arr[st.top()] <= arr[i]) {
            st.pop();
        }
        if (st.empty()) ans[i] = -1;
        else ans[i] = st.top();
        st.push(i);
    }
    for (int i = 0; i < n; i++) {
        cout << ans[i]<< " ";
    }
}

int main(){
    int arr[]= {100, 80, 60, 70, 60, 75, 85};
    int ans[7];
    int n = sizeof(arr)/ sizeof(arr[0]);
    prev_greatest_idx(arr, n,ans);
    return 0;
}