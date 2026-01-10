#include<bits/stdc++.h>
using namespace std;

// Q - You are given N identical eggs and you have access to a K-floored building from 1 to K.
// There exists a floor f where 0 <= f <= K such that any egg dropped at a floor higher than f will break, and any egg dropped at or below floor f will not break.


//https://www.youtube.com/watch?v=UvksR0hR9nA

int code(int n, int k){
    int dp[n+1][k+1];
    for(int i=0; i<=n; i++){ // when no. of eggs= 0, then actually we cant do anything. We use 0 instead of N/A
        dp[i][0] = 0;
    }
    for(int j=0; j<=k; j++){// for 0th floor, we need 0 steps as egg dosent break on 0th floor
        dp[0][j] = 0;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=k; j++){
            if(i==1){// for 1 egg, we need to drop it from every floor starting frm 1st so that we dont risk breaking it
                dp[i][j] = j;
            }
            else if(j==1){// for floor 1, theres just 1 step, drop egg. if breaks then f=0. if not then f=1
                dp[i][j] = 1;
            }
            else{
                // for remaining floors(j represents total floors upto dp[i][j]), we do the following-
                // drop frm all floors(x) 1:j. there are 2 possibilities
                    // egg breaks at xth floor - so we try i-1 egges for x-1 floors
                    // egg dosent break a xth floor - try i eggs for remaining j-x floors
                    // we take max of these 2 process ad we find the worst case possible at every floor
                // +1 indicates the process of dropping at xth floor 
                // we take min steps for all floors
                int res = INT_MAX;
                for(int x=1; x<=j; x++){
                        res = min(res, max(dp[i-1][x-1], dp[i][j-x])+1);
                }
                dp[i][j] = res;
            }
        }
    }
    return dp[n][k];
}

int main(){
    int s1, s2;
    cout<<"Enter no. of eggs\n";
    cin>>s1;
    //getline(cin, s1);
    cout<<"\nEnter no. of floors\n";
    cin>>s2;
    //getline(cin, s2);
    cout<<code(s1, s2);
    // code(s1, s2);
    return 0;
}