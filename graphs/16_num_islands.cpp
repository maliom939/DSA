#include<bits/stdc++.h>
using namespace std;

// Q - grid with 1-land and 0-water. Lands connected in all 8 direc

bool isgood(vector<vector<char>>& grid, int i, int j){
    if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size() || grid[i][j]!='1'){
        return false;
    }
    return true;
}
int x[8] = {-1, -1, 0, 1, 1, 1, 0, -1};
int y[8] = {0, 1, 1, 1, 0, -1, -1, -1};

void dfs(vector<vector<char>>& grid, int i, int j){
    grid[i][j] = '2';
    
    for(int k=0; k<8; k++){
        if(isgood(grid, i+x[k], j+y[k])){
            dfs(grid, i+x[k], j+y[k]);
        }
    }
}
int numIslands(vector<vector<char>>& grid) {
    int cnt=0;
    
    for(int i=0; i<grid.size(); i++){
        for(int j=0; j<grid[0].size(); j++){
            if(grid[i][j]=='1'){
                cnt++;
                dfs(grid, i, j);
            }
        }
    }
    
    return cnt;
}