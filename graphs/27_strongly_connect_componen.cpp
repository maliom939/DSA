#include<bits/stdc++.h>
using namespace std;

// kosaraju's algorithm

//Q - given a directed graph, find strongly connected components.
//A strongly connected component is the portion of a directed graph in which there is a path from each vertex to another vertex. 

// logic - find topological sort using dfs. reverse the graph(transpose). find dfs of new graph by using top of stack as starting element.

void dfs(vector<vector<int>> adjList, int curr, vector<bool> &visit, stack<int> &st){
    visit[curr]=1;
    for(auto j: adjList[curr]){
        if(!visit[j]){
            dfs(adjList, j, visit, st);
        }
    }
    
    st.push(curr);
}

void reverse_dfs(vector<vector<int>> adjList, int curr, vector<bool> &visit){
    visit[curr]=1;
    for(auto j: adjList[curr]){
        if(!visit[j]){
            reverse_dfs(adjList, j, visit);
        }
    }
    cout<<curr<<" ";
}

void strongly_connnect_comp(vector<vector<int>> adjList){
    int n = adjList.size();
    vector<bool> visit(n,0);

    // do dfs to find topological sort
    stack<int> st;
    for(int i=0; i<n; i++){
        if(!visit[i]){
            dfs(adjList, i, visit, st);
        }
    }

    // transpose of graph
    vector<vector<int>> newadjList;
    for(int i=0; i<n; i++){
        visit[i]=0;
        for(auto j: adjList[i]){
            newadjList[j].push_back(i);
        }
    }

    // find dfs of transpose of graph
    while(!st.empty()){
        int i = st.top();
        st.pop();
        if(!visit[i]){
            reverse_dfs(newadjList, i, visit);
            cout<<endl;
        }
    }
}

int main(){
    return 0;
}