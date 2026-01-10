#include<bits/stdc++.h>
using namespace std;


// Q- Given a NxN matrix of positive integers. There are only three possible moves from a cell Matrix[r][c].
// Matrix [r+1] [c]
// Matrix [r+1] [c-1]
// Matrix [r+1] [c+1]
// Starting from any column in row 0 return the largest sum of any of the paths up to row N-1.

// similar to gold mine prob
int maximumPath(int N, vector<vector<int>> Matrix)
{
    int sum_matrix[N][N];
    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            if(i==0){
                sum_matrix[i][j] = Matrix[i][j];
            }
            else{
                int max_elem = 0;
                if(j+1<N){
                    max_elem = sum_matrix[i-1][j+1];
                }
                if(j==0){
                    max_elem = max(max_elem, sum_matrix[i-1][j]);
                }
                else{
                    max_elem = max(max_elem, max(sum_matrix[i-1][j-1], sum_matrix[i-1][j]));
                }
                sum_matrix[i][j] = Matrix[i][j] + max_elem;
            }
        }
    }
    int max_elem = 0;
    for(int i=0; i<N; i++){
        max_elem = max(max_elem, sum_matrix[N-1][i]);
    }
    return max_elem;
}