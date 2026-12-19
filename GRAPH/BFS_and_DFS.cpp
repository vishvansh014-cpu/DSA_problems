#include<bits\stdc++.h>
using namespace std;

class Graph{
    int V;
    list<int>* l;
public:
    Graph(int Ve){
        V = Ve;
        l = new list<int> [V];
    }

    void addEdges(int u , int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }

    // BFS traversal
    void bfs(){ //O(V + E)
        queue<int> Q;
        vector<bool> visit(V,false);

        Q.push(0);
        visit[0] = true;

        while(Q.size() > 0){
            int u = Q.front();
            Q.pop();

            cout<<u<<" ";
            for(int v : l[u]){
                if(!visit[v]){
                    visit[v] = true;
                    Q.push(v);
                }
            }
        }
        cout<<endl;
    }

    void dfshelper(int u , vector<bool>& visit){
        cout<<u<<" ";
        visit[u] = true;

        for(int v : l[u]){
            if(!visit[v]){
                dfshelper(v,visit);
            }
        }
    }

    void dfs(){
        int src = 0; 
        vector<bool> visit(V,false);
        // if the graph is not connected
        dfshelper(src, visit);
        cout<<endl;
    }
    // void dfs(){
    //     int src = 0; 
    //     vector<bool> visit(V,false);

    //     // we add some check to check the graph is connected or not if connected then add that graph as well
    //     for(int i = 0 ; i < V; i++){
    //         if(!visit[i]){
    //             dfshelper(i, visit);
    //         }
    //     }
    //     cout<<endl;
    // }
};

int main(){
    Graph g(5);
    g.addEdges(0,1);
    g.addEdges(1,2);
    g.addEdges(1,3);
    g.addEdges(2,4);

    g.bfs();
    g.dfs();

    return 0;
}