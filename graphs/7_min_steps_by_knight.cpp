#include<bits/stdc++.h>
using namespace std;

// Q - given start pos, find min steps needed by a knight to reach given end position

// logic - since we need min steps, we use BFS and it travels 1 step in all direction
int minStepToReachTarget(vector<int>&KnightPos,vector<int>&TargetPos,int N){
    int dp[1001][1001]; // dp stores min steps to reach [i,j]
    for(int i=0; i<1001; i++){
        memset(dp[i], 0, sizeof(dp[i]));
    }
    int steps=0;
    queue<pair<int, int>> q;
    
    q.push({KnightPos[1]-1, KnightPos[0]-1});
    dp[KnightPos[1]-1][KnightPos[0]-1] = 0;
    
    while(!q.empty()){
        pair<int, int> t = q.front();
        q.pop();
        int i = t.first, j = t.second;
        
        for(int k=0; k<8; k++){// for each possible move we can make
            if( good(i+x[k], j+y[k], N) && dp[i+x[k]][j+y[k]]==0){ // if result pos is good, and that pos isnt visited(not visited means its dp ==0 )
                q.push({i+x[k], j+y[k]}); // push the unvisited node inside queue
                dp[i+x[k]][j+y[k]] = dp[i][j]+1; // mark dp of result pos 
            }
        }

        // we dont need to care abt finding min steps for target pos, cause since we do bfs, each of the result nodes of parent nodes have same dp. so the 1st to reach target would have least steps. When we set this, it wont == 0 and so we would skip it for further iterations
    }
    
    return dp[TargetPos[1]-1][TargetPos[0]-1];
}