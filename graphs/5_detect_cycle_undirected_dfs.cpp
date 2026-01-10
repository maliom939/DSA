#include<bits/stdc++.h>
using namespace std;

bool dfs(vector<int> adj[], int i, int p, vector<bool>&visit){
    visit[i] = 1;
    
    for(auto j: adj[i]){
        if(!visit[j]){
            bool tmp = dfs(adj, j, i, visit);
            if(tmp){return true;}
        }
        else if(j!=p){
            return true;
        }
    }
    visit[i] = 0;
    return false;
}

bool isCycle(int V, vector<int> adj[]) {
    vector<bool> visit(V,0);
    for(int i=0; i<V; i++){
        if(!visit[i]){
            bool tmp = dfs(adj, i, -1, visit);
            if(tmp){return true;}
        }
    }
    
    return false;
}