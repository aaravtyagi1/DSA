#include<iostream>
using namespace std;
int main (){
    int n ;
    cin >>n;
    int ans=0;
    int a , b , c;
    while(n--){
        cin>>a>>b>>c;
        if(a+b+c>1) ans++;
    }
    cout<<ans<<endl;
    return 0;
}