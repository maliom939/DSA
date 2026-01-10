#include<bits/stdc++.h>
using namespace std;

// Q - Given a binary matrix mat of size n * m, find out the maximum size square sub-matrix with all 1s. find size of max square

int maxSquare(int n, int m, vector<vector<int>> mat){
    int dp[n][m];
    int largest = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(mat[i][j]==0){// if i,j =0, then we cant include it in any square
                dp[i][j]=0;
            }
            else{
                if(i==0||j==0){// for boundary elems, we can expand it in topleft direc. so dp[i][j]=1
                    dp[i][j]=1;
                }
                else{// if i,j = 1, then we can extend square upto i,j only if all squares in left, topleft, up are of same size. if not, that means one of them had a zero. so we can extend to size of the min of these 3 direc
                    dp[i][j] = min(dp[i-1][j], min(dp[i-1][j-1], dp[i][j-1]))+1;
                    // it wont be dp[i-1][j-1] + min(dp[i-1][j], dp[i][j-1]), cause if dp[i-1][j-1]=dp[i-1][j]=dp[i][j-1]=2, then dp[i][j] = 2 + min(2,2)=4. But instead it should be 3
                }
                largest = max(largest, dp[i][j]);
            }
        }
    }
    return largest;
}