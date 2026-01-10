#include<bits/stdc++.h>
using namespace std;

bool is_bipartite(vector<vector<int>>adjList, int curr, int curr_color, vector<int> &color){
    int n = adjList.size();

    color[curr] = curr_color;
    curr_color = curr_color==1?0:1;


    for(auto j: adjList[curr]){
        if(color[j]==color[curr]){
            return false;
        }
        else if(color[j]==-1){
            bool tmp = is_bipartite(adjList, j, curr_color, color);
            if(!tmp){return false;}
        }
    }
    return true;
}
bool isBipartite(vector<vector<int>>& graph) {
    vector<int> color(graph.size(), -1);
    
    for(int i=0; i<graph.size(); i++){
        if(color[i]==-1){
            bool tmp = is_bipartite(graph, i, 0, color);
            if(!tmp){return false;}
        }
    }
    
    return true;
}