#include<iostream>
#include<vector>
// question available on hacker earth 
using namespace std;
int main (){
    int n ; 
    cin>>n;
    vector<int>arr(n+1, 0);
    int m ;
    cin>>m;
    // making 2 vectors l and r and filling them 
    vector<int> l(n+1, 0);
    vector<int> r(n+1, 0);
    for(int i =0; i< m; i++ ){
        int li , ri;
        cin>>li>>ri;
        l[li]++;
        r[ri]++;
    }
    // creating logic for no of coins on each day 
    arr[1] = l[1];
    for(int i =2; i<=n; i++){
        arr[i] = l[i] - r[i-1] +arr[i-1];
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