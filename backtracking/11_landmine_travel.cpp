#include<bits/stdc++.h>
using namespace std;

//Q - given grid with landmines. We have to find min dist b/w any elem of 1st clmn to any elem of last clmn. We cant visit any landmines and cells that are close to landmine(UDLR of landmine)

//Logic - use a visited array to maintain if visited or not. If visited the return
// isclose checks if out of bounds, close to landmine or if visited
bool is_close(vector<vector<int>> arr, int n, int m, int i, int j, vector<vector<bool>> visited){
    if(i<0 || j<0 || i>=n || j>=m || arr[i][j]==0 || visited[i][j]){return true;}

    if(j>=1 && arr[i][j-1]==0){return true;}//left

    if(i>=1 && arr[i-1][j]==0){return true;}//up
    
    if(j+1<m && arr[i][j+1]==0){return true;}//right

    if(i+1<n && arr[i+1][j]==0){return true;}//down
    return false;
}

void travel(vector<vector<int>> arr, int n, int m, int i, int j, int cnt, int *min_cnt, vector<vector<bool>> visited){
    if(is_close(arr, n, m, i, j, visited)){
        return;
    }
    if(j==m-1){// if on last clmn the change min_cnt
        if(cnt<*min_cnt){*min_cnt = cnt;}
        return;
    }

    visited[i][j] = true;
    travel(arr, n, m, i-1, j, cnt+1, min_cnt, visited);
    travel(arr, n, m, i, j-1, cnt+1, min_cnt, visited);
    travel(arr, n, m, i+1, j, cnt+1, min_cnt, visited);
    travel(arr, n, m, i, j+1, cnt+1, min_cnt, visited);
    visited[i][j] = false;
}

int code(vector<vector<int>> arr, int n, int m){
    int min_cnt = INT_MAX;
    vector<vector<bool>> visited(n, vector<bool>(m,0));
    for(int i=0; i<n; i++){
        travel(arr, n, m, i, 0, 0, &min_cnt, visited);
        cout<<i<<": "<<min_cnt<<endl;
    }
    return min_cnt;
}

int main(){
    int n,m;
    //cout<<"Enter n, m: ";
    // cin>>n>>m;
    vector<vector<int>> arr = {{1, 1, 1, 1, 1, 1, 1, 1, 1, 1},{1, 0, 1, 1, 1, 1, 1, 1, 1, 1}, {1, 1, 1, 0, 1, 1, 1, 1, 1, 1}, {1, 1, 1, 1, 0, 1, 1, 1, 1, 1}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, {1, 1, 1, 1, 1, 0, 1, 1, 1, 1}, {1, 0, 1, 1, 1, 1, 1, 1, 0, 1}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, {0, 1, 1, 1, 1, 0, 1, 1, 1, 1}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, {1, 1, 1, 0, 1, 1, 1, 1, 1, 1}};
    //cout<<"Enter array elems: ";
    n = arr.size();
    m = arr[0].size();
    // for(int i=0; i<n; i++){
    //     vector<int> tmp;
    //     //cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
    //     for(int j=0; j<m; j++){
    //         int x;
    //         cin>>x;
    //         tmp.push_back(x);
    //     }
    //     arr.push_back(tmp);
    // }
    cout<<code(arr, n, m);
    //code(arr, n, m);
    return 0;
}