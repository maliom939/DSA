#include<bits/stdc++.h>
using namespace std;

// Q - A Clique is a subgraph of graph such that all vertices in subgraph are completely connected with each other. (All nodes in a subgraph are connected with each other). Find if graph can be divided into 2 cliques

// Logic - since we have to only check for 2 cliques, we have to check if theres a connection b/w 2 subgraphs. For 2 cliques, there can only be 1 connection b/w the 2 subgraphs(More than 1 connections means there would be another clique made up of the connections and some edges of subgraph).
// If theres only 1 connection b/w 2 subgraphs, then the inverse of the graph(remove curr edges and establishnon edges) would be bipartite(Removing curr edges means edges frm a clique are removed and only edges b/w nodes of diff cliques are present. We can consider 1 clique as 1 set).
// Check if inverse of graph is bitpartite or not. If it is, then original graph has 2 cliques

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

void clique(vector<vector<int>> adjMat){
    vector<vector<int>> newList(adjMat.size());

    for(int i=0; i<adjMat.size(); i++){
        for(int j=0; j<adjMat.size(); j++){
            if(adjMat[i][j]==0 && i!=j){
                newList[i].push_back(j);
            }
        }
    }

    if(isBipartite(newList)){
        cout<<"Clique\n";
    }
    else{
        cout<<"Not clique\n";
    }
}

int main(){
    int n,e;
    cout<<"Enter number of nodes: ";
    cin>>n;
    cout<<"Enter number of edges: ";
    cin>>e;

    vector<vector<int>> mat(n, vector<int>(n, 0));
    cout<<"Enter edges src-dst\n";
    while(e--){
        int s,d;
        cin>>s>>d;
        mat[s][d] = mat[d][s] = 1;
    }
    clique(mat);
    return 0;
}

// 5 5
// 0 1
// 0 2
// 0 3
// 1 2
// 3 4