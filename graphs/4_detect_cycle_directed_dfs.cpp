#include<bits/stdc++.h>
using namespace std;

// Check if cycle is present in directed graph using dfs
//https://www.youtube.com/watch?v=uzVUw90ZFIg

bool dfs(int curr, int V, vector<int> adj[], bool visited[], bool dfsvisited[]) {
    visited[curr] = true;
    dfsvisited[curr] = true;

    for(auto i:adj[curr]){
        if(!visited[i]){
            bool ans = dfs(i, V, adj, visited, dfsvisited);
            if(ans){
                return true;
            }
        }
        else if(dfsvisited[i]){
            return true;
        }
    }

    dfsvisited[curr] = false;
    return false;
}

bool hascycle(int V, vector<int> adj[]) {
    bool visited[V] = {0};
    bool dfsvisited[V] = {0};

    for(int i=0; i<V; i++){
        if(!visited[i]){
            if(dfs(i, V, adj, visited, dfsvisited)){
                return true;
            }
        }
    }
    return false;
}

int main(){
    int V,E;
    cout<<"Enter num of vertices and edges: ";
    cin>>V>>E;
    
    vector<int> adj[V];
    for(int i=0; i<E; i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }
    return 0;
}