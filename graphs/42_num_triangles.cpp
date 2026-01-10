#include<bits/stdc++.h>
using namespace std;

int num_triangles(vector<vector<int>> adjMat, bool isDirected){
    int cnt=0;
    int n = adjMat.size();

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            for(int k=0; k<n; k++){
                if(adjMat[i][j] && adjMat[i][k] && adjMat[j][k]){
                    cnt++;
                }
            }
        }
    }

    if(isDirected){ // if directed, then (i,j,k), (j,k,i), (k,i,j) are same
        cnt /= 3;
    }
    else{ // if undirected, then triangles in directed in clockwise + triangles in directed in anti clockwise are same. Thus /(3+3=6)
        cnt /=6;
    }

    return cnt;

}