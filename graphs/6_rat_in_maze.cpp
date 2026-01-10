#include<bits/stdc++.h>
using namespace std;
// Q - given a grid with 1,0, give all paths frm (0,0) to (n-1,n-1). 1-ok, 0-trap

// Logic - since we have to generate all paths, use DFS
vector<string> res;
int x[4] = {1, 0, 0, -1};
int y[4] = {0, -1, 1, 0};
char c[4] = {'D', 'L', 'R', 'U'};

bool good(vector<vector<int>> m, int i, int j){
    int n = m.size();
    if(i<0 || j<0 || i>=n || j>=n || m[i][j]!=1){return false;}
    return true;
}

void dfs(vector<vector<int>> m, int i, int j, string s){
    int n = m.size();
    if(i==n-1 && j==n-1){
        res.push_back(s);
        return;
    }
    m[i][j] = 2;
    
    for(int k=0; k<4; k++){
        if(good(m, i+x[k], j+y[k])){
            dfs(m, i+x[k], j+y[k], s+c[k]);
        }
    }
    m[i][j] = 1;    
}

vector<string> findPath(vector<vector<int>> &m, int n) {
    if(m[0][0]==0){return res;}
    string s = "";
    dfs(m, 0, 0, s);
    sort(res.begin(), res.end());
    return res;
}