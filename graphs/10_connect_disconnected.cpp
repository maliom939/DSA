#include<bits/stdc++.h>
using namespace std;

// Q - given edges, find min edges that need to be disconnected and be used to connect disconnected parts

// Logic - n nodes need min n-1 edges. So if num of edges < n-1, return -1
// maintian a cnt. Do dfs. every time we encounter an unvisited node in main func, inc cnt. 
// Cnt indicates num of disconnected parts. res = cnt-1
void dfs(vector<int> adjlist[], int curr, vector<bool> &visit){
    visit[curr] = 1;
    
    for(auto i: adjlist[curr]){
        if(!visit[i]){
            dfs(adjlist, i, visit);
        }
    }
}

int makeConnected(int n, vector<vector<int>>& connect) {
    if(connect.size()<n-1){return -1;}
    
    vector<bool> visit(n, 0);
    
    vector<int> adjlist[n];
    
    for(int i=0; i<connect.size(); i++){
        adjlist[connect[i][0]].push_back(connect[i][1]);
        adjlist[connect[i][1]].push_back(connect[i][0]);
    }
    
    int cnt=0;
    for(int i=0; i<n; i++){
        if(!visit[i]){
            cnt++;
            dfs(adjlist, i, visit);
        }
    }
    
    return cnt-1;
}