#include<iostream>
#include<list>
#include<vector>
#include<queue>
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
            l[u].push_back(v);//u ka connection v ke sath
            l[v].push_back(u);//v ka connection u ke sath
        }

        void printList(){
            for(int i =0; i<v; i++){
                cout<<i<<" : ";
                for(int neigh : l[i]){
                    cout<<neigh<<" ";
                }
                cout<<endl;
            }
        }

        void dfs_helper(int src, vector<bool>& vis) {
            cout<<src<<" ";
            vis[src] = true;

            for (int v : l[src]) {
                if (!vis[v]) {
                    dfs_helper(v, vis);
                }
            }
       }

        void dfs(){
            int src =0;
            vector<bool>vis(v, false);
            for(int i=0; i<v; i++){
                if(!vis[i]){
                    dfs_helper(i, vis);
                }
            }
            cout<<endl;
        }
    };
int main (){
    graph g(5);
    g.addedge(0, 1);
    g.addedge(1, 2);
    g.addedge(1, 3);
    g.addedge(2, 3);
    g.addedge(2, 4);

    g.printList();
    g.dfs();
    return 0;
}