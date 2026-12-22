#include<bits/stdc++.h>
using namespace std;

class Graph{
    int V;
    list<int>* l;
    public:
        Graph(int Ve){
            V = Ve;
            l = new list<int> [V];
        }

        void addedges(int u, int v){
            l[u].push_back(v);
            l[v].push_back(u);
        }

        bool iscycle(int src,vector<bool> &vis){
            queue<pair<int, int>> Q;
            Q.push({src,-1});

            vis[src] = true;
            while(Q.size() > 0){
                int u = Q.front().first;
                int paru = Q.front().second;
                Q.pop();

                list<int> neightbour = l[u];
                for(int v : neightbour){
                    if(!vis[v]){
                        Q.push({v,u});
                        vis[v] = true;
                    }else if(v != paru){
                        return true;    
                    }
                }
            }
            return false;
        }

        bool Bfscycle(){
            vector<bool> vis(V, false);

            for(int i = 0 ; i < V ; i++){
                if(!vis[i]){
                    if(iscycle(i,vis)){
                        return true;
                    }
                }
            }
            return false;
        }
};

int main(){
    Graph g(5);
    g.addedges(0,1);
    // g.addedges(0,2);
    g.addedges(0,3);
    g.addedges(1,2);
    g.addedges(3,4);
    

    cout<<g.Bfscycle()<<endl;
    return 0; 
}