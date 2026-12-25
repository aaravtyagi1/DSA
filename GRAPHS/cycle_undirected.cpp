#include<iostream>
#include<list>
#include<queue>
#include<vector>

using namespace std;
class graph{
    int v;
    list<int> *l;

    public:
        graph(int v){
            this -> v = v;
            l = new list<int>[v];
        }

        void addedge(int u, int v){
            l[u].push_back(v);
            l[v].push_back(u);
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
    
        bool iscycle_helper(int src, int par, vector<bool>& vis) {
            vis[src] = true;

            for (int v : l[src]) {
                if (!vis[v]) {
                    if (iscycle_helper(v, src, vis))
                        return true;
                }
                else if (v != par) {
                    return true;
                }
            }
            return false;
        }
   

        bool iscycle(){
            vector<bool>vis(v, false);
            for(int i=0; i<v; i++){
                if(!vis[i]){
                    if(iscycle_helper(i, -1, vis)){
                        return true;
                    }
                }
            }
            return false;
        }
};  
int main(){
    graph g(5);
    g.addedge(0, 1);
    g.addedge(1, 2);
    g.addedge(1, 3);
    g.addedge(2, 3);
    g.addedge(2, 4);

    g.printList();
    cout<<g.iscycle()<<endl;
    return 0;
}