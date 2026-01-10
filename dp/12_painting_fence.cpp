#include<bits/stdc++.h>
using namespace std;

// Q - Given a fence with n posts and k colors, find out the number of ways of painting the fence such that at most 2 adjacent posts have the same color. Since answer can be large return it modulo 10^9 + 7.

// let i be curr fence. we can paint i s.t its color = prev fences number, or it can be any color than prev fences color
// when i-1, i have same color - we cant use those ways of painting in which i-2, i-1 th fence have same color, cause then i-2, i-1, i would have same color. this isnt allowed. so we can only use those ways in which i-1 th fence has diff color compared to (i-2)'s color. In this no. of ways = no. of painting i-1 fences, where i-1 has diff color than i-2

// when i-1, i have diff color. In this it dosent matter whether i-2 and i-1 have same color or not. we just want a color other than i-1's color. Total colors=k, i-1th has chosen one. so we can choose rest k-1 colors. Thus no. of ways= (k-1) * (total no. of ways of painting i-1 fences)

// total no. of ways of paitning i fences = no. of ways in which i-1, i have same color + i-1, i have diff color

// for 1st fence (0th) - everything =0
// for 2nd fence(1st) - 1st fence can have k ways. thus it would also have k ways, if same.
    // else it would have k*(k-1) ways as 1st has k ways
long long diff_ways_paint_fence(int n, int k){
    int mod = 1e9+7;

    if(n==1){return k;}
    
    long long dp[3][n];
    dp[0][0] = 0;// 0 - same color
    dp[1][0] = 0;// 1 - diff color
    dp[2][0] = 0;// 2 - total ways(same + diff color)
    
    dp[0][1] = k;
    dp[1][1] = k*(k-1);
    dp[2][1] = dp[0][1]+dp[1][1];
    
    for(int j=2; j<n; j++){
        dp[0][j] = dp[1][j-1];
        dp[1][j] = ((dp[2][j-1]%mod) * ((k-1)%mod))%mod;
        dp[2][j] = ((dp[0][j]%mod) + (dp[1][j]%mod))%mod;
    }
    
    return dp[2][n-1];


    // better space comp. we only use prev values. so no need of table
    long long same = k, diff = k*(k-1);
    long long total = same+diff;
        
    for(int j=2; j<n; j++){
        same = diff;
        diff = ((total%mod) * ((k-1)%mod))%mod;
        total = ((same%mod) + (diff%mod))%mod;
    }
    
    return total;

}

int main(){
    int n,k;
    //cout<<"Enter n, m: ";
    cin>>n>>k;
    cout<<diff_ways_paint_fence(n,k);
    return 0;
}