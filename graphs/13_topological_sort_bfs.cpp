#include<bits/stdc++.h>
using namespace std;

// Q - 
//https://www.youtube.com/watch?v=rZv_jHZva34&list=PLgUwDviBIf0rGEWe64KWas0Nryn7SCRWw&index=14
vector<int> topological_sort(int V, vector<int> adj[]){
    queue<int> q;
    vector<int> in_degree(V, 0);// set all in degrees as 0

    for(int i=0; i<V; i++){ // store in degrees of all nodes
        for(auto neigh:adj[i]){
            in_degree[neigh]++;
        }
    }

    for(int i=0; i<V; i++){// push any nodes having in degree as 0
        if(in_degree[i]==0){
            q.push(i);
        }
    }

    vector<int> res;

    // remove the front of queue, store it int resultm and decrement indegrees of its neighbours. if any neighbour has in degree as 0, then push it into queue
    while(!q.empty()){
        int curr = q.front();
        q.pop();
        res.push_back(curr);

        for(auto i:adj[curr]){
            in_degree[i]--;
            if(in_degree[i]==0){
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