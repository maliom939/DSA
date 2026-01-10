#include<bits/stdc++.h>
using namespace std;

void travel(vector<vector<int>> grid, int x, int y, string s){
    int m = grid.size(), n = grid[0].size();
    if(x==m-1 && y==n-1){
        s += to_string(grid[x][y]);
        cout<<s<<endl;
        return;
    }

    if(x+1<m){
        travel(grid, x+1, y, s+ to_string(grid[x][y]) + " ");
    }

    if(y+1<n){
        travel(grid, x, y+1, s+to_string(grid[x][y]) + " ");
    }
}

int main(){
    int n = 3 ,m =3;
    vector<vector<int> >grid{ {1,2,3},{4,5,6},{7,8,9}};

    travel(grid, 0, 0, "");
    return 0;
}