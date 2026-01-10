#include<bits/stdc++.h>
using namespace std;

// Do bellman ford algo.
// for dijsktra algo, vector of edges is given. so iterate over edges and try to relax vertices. perform this k-1 times. after this do this 1 more time. If at this kth time, any relaxation occurs then theres a -ve cycle.

int isNegativeWeightCycle(int n, vector<vector<int>>edges){
    int m = edges.size();
    
    vector<int> dist(n, INT_MAX);
    dist[0]=0;
    
    for(int k=1; k<=n-1; k++){
        for(int i=0; i<m; i++){
            int s = edges[i][0], d = edges[i][1], w = edges[i][2];
            if(dist[s]!=INT_MAX && dist[s]+w < dist[d]){
                dist[d] = dist[s]+w;
            }
        }
    }
    
    for(int i=0; i<m; i++){
        int s = edges[i][0], d = edges[i][1], w = edges[i][2];
        if(dist[s]!=INT_MAX && dist[s]+w < dist[d]){
            return 1;
        }
    }
    
    return 0;
}