#include<bits/stdc++.h>
using namespace std;

typedef pair<int, int> pi;

void longest_path(vector<vector<pi>> adjList){
    int n = adjList.size();

    vector<int> inc(n, 0);
    vector<int> dist(n, INT_MIN);

    for(int i=0; i<n; i++){
        for(auto j: adjList[i]){
            inc[j.first]++;
        }
    }

    queue<int> q;

    for(int i=0; i<n; i++){
        if(inc[i]==0){
            q.push(i);
            dist[i]=0;
        }
    }

    int res=0;

    while(!q.empty()){
        int t = q.front();
        q.pop();

        for(auto j: adjList[t]){
            int d = j.first, w=j.second;
            inc[d]--;
            dist[d] = max(dist[d], dist[t]+w);
            res = max(res, dist[d]);
            if(inc[d]==0){
                q.push(d);
            }
        }
    }


}