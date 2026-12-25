#include<iostream>
using namespace std;
int main (){
    int cost[]= {1,100,1,1,1,100,1,1,100,1};
    int n = sizeof(cost)/ sizeof(cost[0]);
    int ans=1;
    int ex=0;
    if(cost[0]>=cost[1]){
        ex=1;
    }
    for(int i=ex ; i< n-1;){
        if(cost[i+1]>=cost[i+2]){
            i= i+2;
        }
        else{
        i++;
        }
        ans++;
    }
    cout<<ans;
    return 0;
}