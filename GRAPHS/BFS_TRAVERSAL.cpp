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

    void bfs(){
        queue<int>q;
        vector<bool> vis(v, false);

        q.push(0);
        vis[0]= true;

        while(q.size()>0){
            int x = q.front();
            q.pop();

            cout<<x<<" ";
            for(int v: l[x]){
                if(!vis[v]){
                    vis[v]= true;
                    q.push(v);
                }
            }
        }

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
    g.bfs();
    return 0;
}