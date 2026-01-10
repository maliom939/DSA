#include<bits/stdc++.h>
using namespace std;

// Q - given a graph. Check if it can be colored with atmost m colors


// logic - visit every node. Check if it can be colored with every possible color. If it can be colored with a color, then color it and recurse for next node. 
// No need for doing dfs/bfs here as we just need to check if nodes can be colored or not. So just inc curr by 1 to goto next node. Then repeat same process
// DONT DECLARE A GLOBAL COLOR ARRAY

bool safe(bool graph[101][101], int curr, int curr_color, int v, vector<int> color){
    for(int i=0; i<v; i++){
        if(i!= curr && graph[curr][i]==1 && color[i]==curr_color){
            return false;
        }
    }    
    return true;
}

bool travel(bool graph[101][101], int curr, int m, int v, vector<int> color){
    if(curr == v){
        return true;
    }
    
    for(int i=1; i<=m; i++){ // for all m colors
        if(safe(graph, curr, i, v, color)){ // if curr can be colored with ith color
            color[curr] = i; 
            if(travel(graph, curr+1, m, v, color)){ // check if curr+1 node can be colored or not. Curr+1 will check curr+2 and so on. If true, then return true
                return true;
            }
            color[curr] = 0; 
        }
    }
    return false;
}

bool graphColoring(bool graph[101][101], int m, int V){
    // color.resize(V+1,0);
    vector<int> color(V+1, 0);
    bool res = travel(graph, 0, m, V, color);
    return res;
}