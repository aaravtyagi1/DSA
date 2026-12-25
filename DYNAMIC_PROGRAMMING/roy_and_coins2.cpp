#include<iostream>
#include<vector>
// question available on hacker earth 
using namespace std;
int main (){
    int n ; 
    cin>>n;
    vector<int>arr(n+10, 0);
    int m ;
    cin>>m;
    for(int i =0; i<m; i++){
        int l, r;
        cin>>l>>r;
        arr[l]++;
        arr[r+1]--;
    }
    //prefic sum
    for(int i =1; i<arr.size();i++){
        arr[i] = arr[i]+arr[i-1];
    }
    // creating frequency 
    vector<int> c(1000005, 0);
    for(int i =1; i<=n ; i++){
        int coins  = arr[i];
        c[coins]++;
    }
    // calculating suffix sum -- min 2 - we take 2 and further all 
    for(int i = c.size()-2; i>=0; i --){
        c[i] = c[i]+c[i+1];
    }
     
    int q; 
    cin>>q;
    while(q--){
        int num;
        cin>>num;
        cout<<c[num]<<"\n";
    }
    return 0;
}