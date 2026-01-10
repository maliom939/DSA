#include<bits/stdc++.h>
using namespace std;

// logic - for every node, check color of neighbours. choose smallest color available

int graph_color(vector<vector<int>> adj){
    int n = adj.size();
    vector<int> color(n, -1); // stores color of each node
    color[0]=0;
    vector<bool> avail(n, 1); // stores available colors for each node's iteration

    int res = 0;

    for(int i=1; i<n; i++){
        for(auto j: adj[i]){
            if(color[j]!=-1){ // if neighbour is colored
                avail[color[j]] = false; // make that color unavailable
            }
        }

        // find smallest available color
        int j;
        for(j=0; j<n; j++){
            if(avail[j]){
                color[i] = j;
                break;
            }
        }

        res = max(res, j+1);

        // set all avail to true for next node
        for(auto j: adj[i]){
            if(color[j]!=-1){
                avail[color[j]] = true;
            }
        }
    }

    return res;
}

int main(){
    int n,e;
    cout<<"Enter number of nodes: ";
    cin>>n;
    cout<<"Enter number of edges: ";
    cin>>e;
    vector<vector<int>> adj(n);
    cout<<"Enter edge src, dest\n";
    for(int i=0; i<e; i++){
        int s,d;
        cin>>s>>d;
        adj[s].push_back(d);
        adj[d].push_back(s);
    }

    cout<<graph_color(adj);
    return 0;
}