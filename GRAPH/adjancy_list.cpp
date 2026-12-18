#include<bits\stdc++.h>
using namespace std;

class Graph{
    int V;
    list<int> *l;
public:
    Graph(int Ve){
        V = Ve;
        l = new list<int> [V];
    }

    void addEdge(int u, int v){ // this is for undiredted egde with NO weight
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void printAdjustList(){
        for(int i = 0 ; i < V ;i++){
            cout<< i <<" : ";
            for(int neigh : l[i]){
                cout<<neigh<<" ";
            }
            cout<<endl; 
        }
    }
};

int main(){
    Graph g(5); //number of vertex;

    g.addEdge(0,1); //0 is connected with 1 and vice versa
    g.addEdge(1,2); //1 is connected with 2 and vice versa
    g.addEdge(1,3); //1 is connected with 3 and vice versa
    g.addEdge(2,3); //2 is connected with 3 and vice versa
    g.addEdge(2,4); //2 is connected with 4 and vice versa
    
    g.printAdjustList();
    
    return 0;
}