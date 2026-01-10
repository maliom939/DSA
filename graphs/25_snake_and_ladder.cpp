#include<bits/stdc++.h>
using namespace std;

// Q - given a snake and ladders board(dosent follow normal row major order. each elem is labelled a num frm bottom left like in a snake ladders board). Board[i][j] contains -1(no ladder/snake) or x where x indicates the num of final dest after taking the snake/ladder.

// logic - try bfs with a directed graph made up of a num for(i,j) for each node, do a loop o
pair<int, int> get_ind(int k, int n){
    int x = n-1- (k-1)/n ;
    int y = (k-1)%n;
    
    if(((k-1)/n)%2!=0){
        y = n-1-y;  
    }
    
    pair<int, int> res;
    res.first = x; res.second=y;
    return res;
}

struct node{
    int v;
    int dist;
};


int snakesAndLadders(vector<vector<int>>& board) {
    int n = board.size();
    int steps = 0;
    queue<int> q;
    vector<vector<bool>> visited(n, vector<bool>(n, 0));
    q.push(1);
    visited[n-1][0] = true;
    while(!q.empty()){
        int size = q.size();
    
        for(int i=0; i <size; i++){
            int x = q.front();
            q.pop();
            if(x == n*n) return steps;
            for(int k=1; k <=6; k++){
                if(k+x > n*n) break;

                pair<int, int> tmp = get_ind(k+x, n);
                int r = tmp.first, c=tmp.second;
                if(visited[r][c] == true) continue;
                visited[r][c] = true;
                if(board[r][c] == -1){
                    q.push(k+x);
                }else{
                    q.push(board[r][c]);
                }
            }
        }
        
    steps++;
    }    
    return -1;
}