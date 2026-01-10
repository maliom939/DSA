#include<bits/stdc++.h>
using namespace std;

int min_dist = INT_MAX;
string path = "";

void tsp(vector<vector<int>> mat, int src, int s, vector<bool>&visited, int i, int dist, string p){
    int n = mat.size();
    if(i==n+1){
        if(s!=src){return;}
        if(dist<min_dist){
            p += to_string(s);
            min_dist = dist;
            path = p;
            return;
        }
    }

    p+= to_string(s);
    visited[s] = true;
    for(int j=0; j<n; j++){
        if(!visited[j]){
            tsp(mat, src, j, visited, i+1, dist+mat[s][j], p);
        }
    }

    visited[s] = false;
}


// below algo dosent care abt path taken. it only cares abt min dist obtained.
// O(2^n * n^2)
int tsp_dp(vector<vector<int>> mat, int bit_visit, int curr, int final_visit, vector<vector<int>> &dp){

    if(bit_visit == final_visit){
        return mat[curr][0];
    }

    if(dp[bit_visit][curr]!=-1){
        return dp[bit_visit][curr];
    }

    int n = mat.size();
    int res = INT_MAX;
    for(int c=0; c<n; c++){
        if((bit_visit & (1<<c)) == 0){
            int tmp = mat[curr][c] + tsp_dp(mat, bit_visit|(1<<c), c, final_visit, dp);
            res = min(res, tmp);
        }
    }

    dp[bit_visit][curr] = res;

    return res;
}

int main(){
    int n;
    cout<<"Enter number of nodes: ";
    cin>>n;
    vector<vector<int>> mat(n, vector<int>(n,0));
    cout<<"Enter edge weights\n";
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i!=j){
                int t;
                cout<<"Enter edge "<<i<<"-"<<j<<": ";
                cin>>t;
                mat[i][j]=t;
            }
        }
    }
    // vector<bool> visit(n, 0);
    // string tmp = "0";
    // for(int i=0; i<n; i++){
    //     if(i!=0){
    //         tsp(mat, 0, i, visit, 2, mat[0][i], tmp);
    //     }
    // }
    // cout<<"\nMin: "<<min_dist<<" Path: "<<path;

    vector<vector<int>> dp(1<<n, vector<int>(n, -1));
    cout<<tsp_dp(mat, 1, 0, (1<<n)-1, dp);
    return 0;
}

// 10
// 15
// 20
// 5
// 9
// 10
// 6
// 13
// 12
// 8
// 8
// 9