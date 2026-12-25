#include<iostream>  
#include<string>
using namespace std; 
int main(){
    string s= "YNYY";
    int n= s.length(); 
    int suf[n+1];// no of Y after and including kth elemtent 
    int pre[n+1];// no of n before kth element  
    pre[0]=0;
    for(int i=0; i<n; i++){
        if(s[i]=='N'){
            pre[i+1]= pre[i]+1;
        }
        else{
            pre[i+1]=pre[i];
        }
    }
    suf[n]=0;
    for(int i=n-1 ; i>=0; i--){
        if(s[i]=='Y'){
            suf[i]= suf[i+1]+1;
        }
        else suf[i]= suf[i+1];    
    }
    // make prefix and suffix array 
    for(int i=0; i<=n; i++){
        cout<<pre[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<=n; i++){
        cout<<suf[i]<<" ";
    }
    int ans[n+1]; 
    cout<<endl;
    for(int i=0; i<=n; i++){
        ans[i]= pre[i]+suf[i]; 
        cout<<ans[i]<<" ";
    }
}