#include<bits/stdc++.h>
using namespace std;

vector<int> bfsOfGraph(int V, vector<int> adj[]) {
    vector<int> res;
    queue<int> q;
    q.push(0);
    bool visited[V] = {0};
    
    while(!q.empty()){
        int curr = q.front();
        q.pop();
        visited[curr] = true;
        res.push_back(curr);
        
        for(auto i: adj[curr]){
            if(!visited[i]){
                visited[i] = true;
                q.push(i);
            }
        }
    }
    return res;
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