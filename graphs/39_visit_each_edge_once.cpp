#include<bits/stdc++.h>
using namespace std;

// Q  - given a graph, find a path that covers each edge only once

// Logic - Euler Path - path that covers each edge only once. Not necessary that starting node == ending node
// For euler path - number of nodes with odd edges = 0 or 2
// To get path - start at a node, goto 1 of its neighbours. Before going, remove the edge used for going

void dfs(vector<vector<int>> &mat, int curr, string &path){
    path += to_string(curr);
    path += " ";
    for(int i=0; i<mat.size(); i++){
        if(mat[curr][i]==1){
            mat[curr][i]=0;
            mat[i][curr]=0;
            dfs(mat, i, path);
        }
    }
}

void visit_each_edge_once(vector<vector<int>> mat){
    int n = mat.size();

    int odd_cnt = 0;
    int inital_node=0;
    for(int i=0; i<n; i++){
        int tmp=0;
        for(int j=0; j<n; j++){
            if(mat[i][j]==1){tmp++;}
        }
        if(tmp%2!=0){
            odd_cnt++;
            inital_node = i;
        }
    }

    if(odd_cnt!=0 && odd_cnt!=2){
        cout<<"No such path possible\n";
        return;
    }

    string path = "";
    cout<<"Starting node: "<<inital_node<<endl;
    dfs(mat, inital_node, path);
    cout<<"\nPath: "<<path<<endl;
}

int main(){
    int n,e;
    cout<<"Enter number of nodes: ";
    cin>>n;
    cout<<"Enter number of edges: ";
    cin>>e;

    vector<vector<int>> mat(n, vector<int>(n,0));

    cout<<"Enter edge src-dst\n";
    while(e--){
        int s,d;
        cin>>s>>d;
        mat[s][d] = mat[d][s] = 1;
    }

    visit_each_edge_once(mat);

    return 0;
}

// 5 5
// 0 1
// 1 2
// 1 3
// 2 3
// 0 4

// 5 7
// 0 1
// 0 3
// 0 4
// 1 2
// 1 3
// 2 3
// 2 4