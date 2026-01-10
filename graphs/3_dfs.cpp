#include<bits/stdc++.h>
using namespace std;

vector<int> dfsOfGraph(int V, vector<int> adj[]) {
    stack<int> st;
    st.push(0);
    bool visited[V] = {0};
    vector<int> res;

    while(!st.empty()){
        int curr = st.top();
        visited[curr] = true;
        st.pop();
        res.push_back(curr);

        for(auto i:adj[curr]){
            if(!visited[i]){
                st.push(i);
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