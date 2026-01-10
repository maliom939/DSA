#include<bits/stdc++.h>
using namespace std;

// Q - Given a gold mine of n*m dimensions. Each field in this mine contains a positive integer which is the amount of gold in tons. Initially the miner is at first column but can be at any row. He can move only (right->,right up /,right down\) that is from a given cell, the miner can move to the cell diagonally up towards the right or right or diagonally down towards the right. Find out maximum amount of gold he can collect. 

// we can go top right, right, down right
// this is similar to reaching i,j frm top left(i-1, j-1), left(i, j-1), bottom left(i+1, j-1)
// so we iterate through the whole array and try the abv process for all elems

int max_gold(vector<vector<int>> arr, int m, int n){
    int dp[m][n];

    for(int j=0; j<n; j++){
        for(int i=0; i<m; i++){
            dp[i][j] = arr[i][j];
            int max_amount = 0;
            if(j-1>=0){
                if(i-1>=0){
                    max_amount = max(max_amount, dp[i-1][j-1]);
                }
                max_amount = max(max_amount, dp[i][j-1]);
                if(i+1<m){
                    max_amount = max(max_amount, dp[i+1][j-1]);
                }

                dp[i][j] += max_amount;
            }
        }
    }

    
    int res = 0, ind=0;
    for(int i=0; i<m; i++){
        if(res<dp[i][n-1]){
            res = dp[i][n-1];
            ind = i;
        }
        res = max(res, dp[i][n-1]);
    }

    // getting path
    string path = to_string(arr[ind][n-1]);

    int j=n-1;
    while(j-1>=0){
        int max_amount = 0, tmp = ind;
        if(ind-1>=0 && dp[ind-1][j-1]>max_amount){
            max_amount = dp[ind-1][j-1];
            tmp = ind-1;
        }
        if(dp[ind][j-1]>max_amount){
            max_amount = dp[ind][j-1];
            tmp = ind;
        }
        if(ind+1<m && dp[ind+1][j-1]>max_amount){   
            tmp = ind+1;
        }
        j--;
        ind = tmp;
        path = to_string(arr[ind][j]) + "-" + path;
    }

    cout<<"\n"<<path<<endl;
    return res;

    // O(n^2), O(2*n) soln
    // int dp[m][2];
    // for(int i=0; i<m; i++){
    //     dp[i][0] = arr[i][0];
    // }

    // int j=1;
    // int k=1;
    // while(k<n){
    //     for(int i=0; i<m; i++){
    //         // if(j==0){
    //         //     dp[i][j] = arr[i][j];
    //         // }
    //         // else{
    //         //     dp[i][j] = arr[i][j];
    //         // }

    //         dp[i][j] = arr[i][k];
            
    //         int max_amount = 0;

    //         if(i-1>=0){
    //             max_amount = max(max_amount, dp[i-1][1-j]);
    //         }
    //         max_amount = max(max_amount, dp[i][1-j]);
    //         if(i+1<m){
    //             max_amount = max(max_amount, dp[i+1][1-j]);
    //         }

    //         dp[i][j] += max_amount;
            
    //     }
    //     j = 1-j;
    //     k++;
    // }
    // j = 1-j;
    
    // int res = 0;
    // for(int i=0; i<m; i++){
    //     res = max(res, dp[i][j]);
    // }
    // return res;
}

//3 3
// 1 3 3
// 2 1 4
// 0 6 4


int main(){
    int n,m;
    //cout<<"Enter n, m: ";
    cin>>n>>m;
    vector<vector<int>> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<int> tmp;
        //cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
        for(int j=0; j<m; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    cout<<max_gold(arr, n, m);
    //code(arr, n, m);
    return 0;
}