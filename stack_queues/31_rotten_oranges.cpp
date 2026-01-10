#include<bits/stdc++.h>
using namespace std;

// Q - Given a grid of dimension nxm where each cell in the grid can have values 0, 1 or 2 which has the following meaning:
// 0 : Empty cell
// 1 : Cells have fresh oranges
// 2 : Cells have rotten oranges
// We have to determine what is the minimum time required to rot all oranges. A rotten orange at index [i,j] can rot other fresh orange at indexes [i-1,j], [i+1,j], [i,j-1], [i,j+1] (up, down, left and right) in unit time. 

// we have to do bfs frm the rotten oranges and find min time taken for each orange
bool inrange(int x, int y, int n, int m){
    return (x<n&&x>=0&&y<m&&y>=0);
}    

// for bfs, we push all rotten oranges into queue. Then for each elem of queue, we find time taken to rot its adjacent
// During this we dont have to worry abt find min of time taken to rot an unrotten orange by 2 or more rotten oranges as for each iteration of queue, time taken is same
// In each iteration of queue, we pop all curr_elems and push their adjacents. Since all curr_elems are popped of in 1 iteration, time taken to rot an unrotten orange by them is depends upon who rots it 1st. Once rotten, we dont consider it for rotting. 
//In next iteration, the ones who were rotten by prev ones are considered as curr_elems and they rot other unrotten oranges
int orangesRotting(vector<vector<int>>& grid) {
    int rotten=0, empty=0, not_rotten=0;
    queue<pair<int, int>> q;
    for(int i=0; i<grid.size(); i++){
        for(int j=0; j<grid[0].size(); j++){
            if(grid[i][j]==0){
                empty++;
            }
            else if(grid[i][j]==2){
                rotten++;
                q.push({i,j});
            }
            else{
                not_rotten++;
            }
        }
    }
    if(rotten==0){return -1;}
    
    int n = grid.size(), m = grid[0].size();
    int max_days=0;
    int total_rotten = 0;
    
    while(!q.empty()){
        int curr_size = q.size();
        // cout<<curr_size<<" ";
        for(int k=1; k<=curr_size; k++){
            int x = q.front().first;
            int y = q.front().second;
            
            q.pop();
            if(inrange(x-1, y, n, m) && grid[x-1][y]==1){
                q.push({x-1,y});
                grid[x-1][y] = 2;
            }
            if(inrange(x, y-1, n, m) && grid[x][y-1]==1){
                q.push({x,y-1});
                grid[x][y-1] = 2;
            }
            if(inrange(x+1, y, n, m) && grid[x+1][y]==1){
                q.push({x+1,y});
                grid[x+1][y] = 2;
            }
            if(inrange(x, y+1, n, m) && grid[x][y+1]==1){
                q.push({x,y+1});
                grid[x][y+1] = 2;
            }
            total_rotten++;
        }
        if(!q.empty()){max_days++;}
    }
    
    // cout<<"\n"<<rotten<<" "<<not_rotten<<" "<<total_rotten<<endl;
    if(total_rotten!=rotten+not_rotten){return -1;}// total_rotten - total rotten oranges durign the whole bfs algo. If its not same, then that means some not_rotten oranges were left(mostlty as they werent surrounded by oranges)
    
    return max_days;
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