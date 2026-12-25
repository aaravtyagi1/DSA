#include<bits/stdc++.h>
using namespace std;

void dfs(int node , vector<int>& vis, vector<int>adj[], stack<int>&st){
    vis[node] =1;
    for(auto it: adj[node]){
        if(!vis[it]){
            dfs(it, vis, adj, st);
        }
    }
    st.push(node);
}

int kosaraju(int v, vector<int>adj[]){
    vector<int> vis(v,0);
    stack<int>st;
    for(int i =0; i<v; i++){
        if(!vis[i]){
            dfs(i, vis, adj,st);
        }
    }
    vector<int> adjT[v];
    for(int i =0; i<v; i++){
        for(auto it: adj[i]){
            
        }
    }

}

int main (){

    return 0;
}