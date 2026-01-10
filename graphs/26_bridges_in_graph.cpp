#include<bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>> adjList, int curr, int paren, vector<int> visit, vector<int> low, vector<int> tim, int timer){
    visit[curr] = 1;

    low[curr] = tim[curr] = timer;

    for(auto j: adjList[curr]){
        if(j==paren){continue;} // skip parent cause we check if parent->child is bridge in parent's recursive call

        // check lowest time of all its neighbours. select the min one. if time of insertion of curr node >= lowest time of neigh, then it means that curr node can be visited by other node aside frm parent. Thus theres no bridge b/w curr-j
        // if time of insertion of curr < lowest time of neigh, then it means that none of current nodes' neighbours were visited b4 curr. so curr-j is a bridge
        if(!visit[j]){
            dfs(adjList, j, curr, visit, low, tim, timer+1);
            low[curr] = min(low[curr], low[j]); //lowest of curr = min(lowest of curr, lowest of neigh)

            if(low[j]>tim[curr]){ // if low of neigh > time of insertion of curr, then theres only 1 path frm curr -> j. thus its a bridge
                cout<<curr<<"-"<<j<<endl;
            }
        }
        else{
            low[curr] = min(low[curr], tim[j]); // if visited, neighbour will always have lowest time of insertion.
        }
        

        
    }
}

int main(){
    return 0;
}
