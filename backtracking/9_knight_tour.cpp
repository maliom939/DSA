#include<bits/stdc++.h>
using namespace std;

// Q - given a n*n grid. We have to print path of knight frm (0,0) s.t that it covers each square once.

void display_grid(vector<vector<int>> grid, int n){
    cout<<"\nGrid\n";
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}

bool travel(vector<vector<int>> grid, int i, int j, int n, int move){
    if(i<0 || j<0 || i>=n || j>=n || grid[i][j]!=0){return false;}
    if(move==n*n){
        grid[i][j] = move;
        display_grid(grid, n);
        return true;
    }

    grid[i][j] = move;
    if(travel(grid, i-2, j+1, n, move+1)){return true;}
    if(travel(grid, i-1, j+2, n, move+1)){return true;}
    if(travel(grid, i+1, j+2, n, move+1)){return true;}
    if(travel(grid, i+2, j+1, n, move+1)){return true;}
    if(travel(grid, i+2, j-1, n, move+1)){return true;}
    if(travel(grid, i+1, j-2, n, move+1)){return true;}
    if(travel(grid, i-1, j-2, n, move+1)){return true;}
    if(travel(grid, i-2, j-1, n, move+1)){return true;}

    grid[i][j] = 0;
    return false;

}

void code(int n){
    vector<vector<int>> grid(n, vector<int>(n, 0));
    bool res = travel(grid, 0, 0, n, 1);
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    
    code(n);
    //code(arr, n, m);
    return 0;
}