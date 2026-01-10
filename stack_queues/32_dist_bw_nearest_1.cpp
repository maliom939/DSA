#include<bits/stdc++.h>
using namespace std;

// Q - Given a binary grid. Find the distance of nearest 1 in the grid for each cell.
// The distance is calculated as |i1 – i2| + |j1 – j2|, where i1, j1 are the row number and column number of the current cell and i2, j2 are the row number and column number of the nearest cell having value 1.

// use the logic that was used for rotten oranges ques. basically do a bfs frm each '1'.
// loop through the grid and push coord of all 1's. res of these corod = 0 as they itself are 1's
// then pop each elem and push each untouched neighbour(if its res==INT_MAX, then its touched)

vector<vector<int>>nearest(vector<vector<int>>grid){
    int n = grid.size(), m = grid[0].size();
    vector<vector<int>> res(n, vector<int> (m,0));
    
    queue<pair<int, int>> q;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(grid[i][j]==1){
                res[i][j] = 0;
                q.push({i,j});
            }
        }
    }
    
    int d[4] = {-1, 0, +1, 0};
    int e[4] = {0, 1, 0, -1};
    while(!q.empty()){
        int curr_size = q.size();
        for(int i=1; i<=curr_size; i++){
            for(int k=0; k<4; k++){
                int x = q.front().first;
                int y = q.front().second;
                x += d[k], y+= e[k];
                if(0<=x && x<n && 0<=y && y<m && res[x][y]==0){
                    res[x][y] = res[q.front().first][q.front().second]+1;
                    q.push({x,y});
                }
            }
            q.pop();
        }
    }
    return res;
    
}

int main(){
    int n,m;
    //cout<<"Enter n, m: ";
    cin>>n>>m;
    vector<vector<int>> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<int> tmp;
        //cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
        for(int j=0; j<m; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    // cout<<code(arr, n, m);
    //code(arr, n, m);
    return 0;
}