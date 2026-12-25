#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

vector<string> res; // using vector of strings for result

void subset2(string str, string s, int idx, bool z) {
    if (idx >= str.size()) { // Base case
        res.push_back(s);
        return;
    }
    char ch = str[idx];
    // Always consider both include and exclude
    subset2(str, s, idx + 1, false); // Exclude current

    // Only include if it's first occurrence or not a duplicate of previous excluded character
    if (idx == 0 || str[idx] != str[idx - 1] || z == true) {
        subset2(str, s + ch, idx + 1, true); // Include current
    }
};

void subSequqnce(int arr[], int n, int idx, vector<int> ans, int k ){
        //base case 
        if(idx==n){
            if(ans.size()==k){
                for(int i=0; i<ans.size();i++){
                    cout<<ans[i]<<" ";
                }
                cout<<endl; 
            }
            return ;                  
        }
        subSequqnce(arr ,n,idx+1, ans, k);
        ans.push_back(arr[idx]);
        subSequqnce(arr ,n,idx+1, ans, k);
    }; 

void subarray(int arr[], int n ){
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            for(int k=i;k<j ; k++){
                cout<<arr[k]<<"";
            }
            cout<<endl;
        }
    }
} ; 

void subarray2( vector <int> v ,int arr[], int n, int idx){
    if(idx==n) {
        for(int i=0;i<v.size(); i++){
            cout<<v[i];
        }
        cout<<endl;
        return; 
    }
    subarray2(v,arr, n, idx+1 );
    if(v.size()==0 || arr[idx-1]==v[v.size()-1]){
        v.push_back(arr[idx]);
        subarray2(v,arr, n, idx+1 );
    }
};

bool palindrome(string str , int id, int n ){
    if(str[id]==str[n-1-id]){
        palindrome(str, id+1, n );
        return true;
    }
    else return false;
};

int main() {
    string str = "ababa";
    int n= str.size();
    // string s = "";
    // bool z = true;
    // int idx = 0;
    // sort(str.begin(), str.end()); // Sort input string

    // subset2(str, s, idx, z);

    int arr[]= {1,2,3,4};
    // int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v;
    int k=3;

    // subSequqnce(arr ,n , 0,v,k);

    // subarray(arr, n);  

    // subarray2(v,arr,n, 0);

    // cout<<palindrome(str, 0, n);
}
