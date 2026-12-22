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

    void addedges(int u , int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }    

    bool cyclehelper(int src, int par,vector<bool> &vis){
        vis[src] = true;
        list<int> neighbours = l[src];

        for(int v : neighbours){
            if(!vis[v]){
                if(cyclehelper(v,src,vis)){
                    return true;
                }
            }else if(v != par){
                return true;
            }
        }
        return false;
    }

    bool cycledetection(){
        vector<bool> vis(V,false);
        for(int i = 0; i < V; i++){
            if(!vis[i]){
                if(cyclehelper(i,-1,vis)){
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
    g.addedges(0,2);
    g.addedges(0,3);
    g.addedges(1,2);
    g.addedges(3,4);

    if(g.cycledetection()){
        cout<<true;
    }
    else{
        cout<<false;
    }
    return 0; 
}