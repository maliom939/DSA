#include<bits/stdc++.h>
using namespace std;

// Q - Given an array of share prices, return max profit obatined by buying and selling shares. Cant buy and sell at same time. Can only buy afrer selling prev share.


// DP + memoization.
// at any point we can either buy or sell.
    // If u wanna buy, then u can buy - profit = sell - buy. This is basically same as adding (-buy) to profit.
        // or we can skip curr elem and buy next share.
    // If u wanna sell, then u can sell - profit = This is basically same as adding (+sell) to profit.
        // or we can skip curr elem and buy next share.
// Time - O(N*2) - we traverse each elem and this is done twice(buy & sell). 
// Space - O(N*2) - for dp array + O(N) - for auxiliary stack space.

int travel_1(vector<int>prices, int i, int buy, vector<vector<int>> &dp){
    if(i==prices.size()){return 0;}
    if(dp[i][buy]!=-1){return dp[i][buy];}
    
    int profit = INT_MIN;

    if(buy){
        profit = max(travel_1(prices, i+1, 0, dp)-prices[i], 
                    travel_1(prices, i+1, 1, dp));
    }
    else{
        profit = max(travel_1(prices, i+1, 1, dp)+prices[i],
                    travel_1(prices, i+1, 0, dp));
    }

    return dp[i][buy] = profit;
}


// DP + Tabulation
    // Its same as memoization but from bottom up. Thus we start from n.
        // We use the same steps as memoization.
    // Tabluation steps - 1. Write Base case.  2. Write changing parameters (i, buy) These params start from reverse. (i from n-1 to 0 (opp of memoization), buy from 0:1)  3. Copy the recurrence relation  4. Ans is at initial call we made, dp[0][1]
    
//Time - O(N*2)
//Space - O(N*2) - no auxiliary space required.

int tabulation(vector<int>& prices) {
    int n = prices.size();
    vector<vector<int>> dp(n+1, vector<int>(2,0));

    for(int i=n-1; i>=0; i--){
        dp[i][1] = max(dp[i+1][0]-prices[i], dp[i+1][1]);
        dp[i][0] = max(dp[i+1][1]+prices[i], dp[i+1][0]);
    }

    return dp[0][1];
}

// Since only previous 1 element is used in tabulation, there is no need for an array. We can use variables instead.
int best(vector<int>& prices) {
    int n = prices.size();

    int next_b = 0, next_s = 0; // next_b, next_s store max profit from i+1:n. 
    int curr_b = 0, curr_s = 0;

    for(int i=n-1; i>=0; i--){
        curr_b = max(next_s-prices[i], next_b);
        curr_s = max(next_b+prices[i], next_s);

        next_b = curr_b, next_s = curr_s;

    }

    return next_b;
}