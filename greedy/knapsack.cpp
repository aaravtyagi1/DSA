#include<iostream>
#include<vector>
#include<queue>
#include<functional>
using namespace std;


int knapsack(vector<int>&val, vector<int>&wt, int capacity){
    priority_queue <pair <double, int>> pq;//by deafult max heap is created first int is deciding criteria
    for(int i =0; i<val.size(); i++){
        if(wt[i]!=0){
            double ratio =val[i]/wt[i] ;
            pq.push({ratio, i});
        }
    }
    double output=0;
    while(capacity>0){
        pair<double, int> p = pq.top();
        pq.pop(); 
        int i=p.second;
        double j=p.first;
        if(wt[i]>capacity){// for capacity lesseer than weight of the items 
            output+=capacity*j;
            capacity=0;
        }
        else{
            capacity-=wt[i];
            output+=val[i];
        }
    }
    return output;
}
 
int main(){
    vector<int> val = {60, 100, 120};
    vector<int> wt = {10, 20, 30};
    
    int capacity =50;
    
    cout<< knapsack(val, wt, capacity);
    return 0;
}