#include<bits/stdc++.h>
using namespace std;

void dfs(vector<int> adjList[], int curr, vector<bool> &visit, stack<int> &st){
    for(auto j: adjList[curr]){
        if(!visit[j]){
            dfs(adjList, j, visit, st);
        }
        
    }
    st.push(curr);
    visit[curr]=1;
}

vector<int> topoSort(int V, vector<int> adj[]) 
{
    vector<bool> visit(V,0);
    stack<int> st;
    for(int i=0; i<V; i++){
        if(!visit[i]){
            dfs(adj, i, visit, st);
        }
        
    }
    
    vector<int> res;
    while(!st.empty()){
        res.push_back(st.top());
        st.pop();
    }
    return res;
}