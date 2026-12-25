#include<iostream>
#include<list>
#include<vector>
#include<queue>
#include<stack>

using namespace std;

class graph{
    int v; 
    list<int>*l;

    public:
        graph(int v){
            this ->v = v;
            l = new list<int>[v];
            //arr = new int [v]
        }

        void addedge(int u, int v){
            l[u].push_back(v);
        }

        void printList(){
            for(int i =0; i<v; i++){
                cout<<i<<" : ";
                for(int v : l[i]){
                    cout<<v<<" ";
                }
                cout<<endl;
            }
        }
//BFS traversal
void bfs(){
    vector<bool> vis(v, false);
    queue<int> q;

    for(int i = 0; i < v; i++){
        if(!vis[i]){
            q.push(i);
            vis[i] = true;

            while(!q.empty()){
                int u = q.front();
                q.pop();

                cout << u << " ";

                for(int v : l[u]){
                    if(!vis[v]){
                        vis[v] = true;
                        q.push(v);
                    }
                }
            }
        }
    }
    cout << endl;
}
// DFS helper
void dfshelpler(int u, vector<bool>& vis){
    vis[u] = true;
    cout << u << " ";

    for(int v : l[u]){
        if(!vis[v]){
            dfshelpler(v, vis);
        }
    }
}

// DFS traversal
void dfs(){
    vector<bool> vis(v, false); 

    for(int i = 0; i < v; i++){
        if(!vis[i]){              // handle disconnected graph
            dfshelpler(i, vis);
        }
    }
    cout << endl;
}

void top_helper(int u, vector<bool>& vise, stack<int>& st){
    vise[u] = true;

    for(int v : l[u]){
        if(!vise[v]){
            top_helper(v, vise, st);
        }
    }
    st.push(u);
}

void topological_sort(){
    vector<bool> vise(v, false);
    stack<int> st; 

    for(int i = 0; i < v; i++){
        if(!vise[i]){
            top_helper(i, vise, st);
        }
    }

    while(!st.empty()){
        cout << st.top() << " ";
        st.pop();
    }
}
};
int main (){
    graph g(6);
    g.addedge(3,1);
    g.addedge(2,3);
    g.addedge(4,0);
    g.addedge(4,1);
    g.addedge(5,0);
    g.addedge(5,3);

    
    g.topological_sort();
    cout<<endl;
    g.dfs();
    cout<<endl;
    g.bfs();

    return 0;
}