#include<bits/stdc++.h>
using namespace std;

bool isCycle(int V, vector<int> adj[]) {
    vector<bool> visit(V,0);
    
    
    for(int k=0; k<V; k++){
        if(!visit[k]){
            queue<pair<int, int>> q;
            q.push({k,-1});
            while(!q.empty()){
                pair<int,int> t = q.front();
                q.pop();
                int i = t.first, p = t.second;
                visit[i] = 1;
                for(auto j: adj[i]){
                    if(!visit[j]){
                        q.push({j, i});
                    }
                    else if(j!=p){
                        return true;
                    }
                }
            }
        }
    }
    
    return false;
}