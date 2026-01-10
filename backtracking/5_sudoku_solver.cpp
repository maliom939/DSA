#include<bits/stdc++.h>
using namespace std;

// Q - given a sudoku - return true if u can solve it. else return false. when returning true, the sudoku should be complete

// Logic - for every non empty slot, check if we can place 1-9. If any of the num returns true, then return true and exit(no need to chk for other num).

bool can_place(char k, int i, int j, vector<vector<char>>& grid){// checks if we can place k in grid[i,j]
    int N = grid.size();
    for(int a=0; a<9; a++){
        if(grid[i][a]==k){return false;}// if in clmn
        if(grid[a][j]==k){return false;}// if in row
    }
    int st_x, st_y;
    st_x = 3 * (i/3);
    st_y = 3 * (j/3);
    for(int a=st_x; a<st_x+3; a++){// check the 3x3 block
        for(int b=st_y; b<st_y+3; b++){
            if(grid[a][b]==k){return false;}
        }
    }
    return true;
}

bool solve(vector<vector<char>>& grid){
    int N = grid.size();
    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            if(grid[i][j]=='.'){// if empty slot
                for(char k='1'; k<='9'; k++){// try placing 1-9
                    if(can_place(k, i,j, grid)){// if we can place k
                        grid[i][j] = k; // palce k and again call code
                        bool res = solve(grid);
                        if(res){// if k satisfies the grid, then return true
                            return true;
                        }
                        grid[i][j] = '.';
                    }
                }
                return false;// if none of the 1-9 can be placed, then return false
            }
        }
    }
    return true;// if all slots are occupied, then return true
}

void solveSudoku(vector<vector<char>>& board) {
    bool res = solve(board);
}