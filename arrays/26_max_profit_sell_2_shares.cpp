#include<bits/stdc++.h>
using namespace std;

// Use Striver's soln as its easier to understand

int max_profit_1_share(int arr[], int l, int r){
    int max_prof=0;
    int min_elem=arr[l];

    for(int i=l+1; i<=r; i++){
        if(arr[i]<min_elem){
            min_elem = arr[i];
        }

        if(max_prof< arr[i]-min_elem){
            max_prof = arr[i]-min_elem;
        }
    }
    return max_prof;
}

int max_profit(int arr[], int n){

    int max_prof=0;

    for(int i=1; i<n-1; i++){
        int max_prof1 = max_profit_1_share(arr, 0, i);
        int max_prof2 = max_profit_1_share(arr, i+1, n-1);

        max_prof = max(max_prof, max_prof1 + max_prof2);
    }

    return max_prof;

}


int max_profit_dp(int arr[], int n){
    int dp[n] = {0};
    int max_r=arr[n-1];// this stores max_elem while we travel frm right
    int min_l=arr[0];// this stores min_elem while we travel frm left

    // we are technically storing the max_profit of every suffix in 1st loop.
    // 1st traverse frm right
    for(int i=n-2; i>=0; i--){
        dp[i] = max(dp[i+1], max_r-arr[i]);//dp would store max profit obtained by buying at arr[i] and selling at max_r or by prev transaction(dp[i+1]).
        if(arr[i]>max_r){
            max_r = arr[i];
        }
    }

    // in abv loop, dp[i] stores the max profit obtained in subarr(i:n-1)
    // now we travel frm left.
    for(int i=1; i<n; i++){
        dp[i] = max(dp[i-1], arr[i]-min_l + dp[i]);// arr[i]-min_l + dp[i] -> buying at min_l and selling at arr[i] + the max profit obtained in subarr i:n-1
        if(arr[i]<min_l){
            min_l = arr[i];
        }
    }
    return dp[n-1];
}

// below code is for ques in which we can buy any num of stocks(atleast 1)(leetcode 2)
int maxProfit(vector<int>& price) {
    int prof=0;
    for(int i=1; i<price.size(); i++){
        if(price[i]>price[i-1]){
            prof+=price[i]-price[i-1];
        }
    }
    return prof;
}

// below code is for ques in which we can buy atmost 2 stocks only(leetcode 3)
int max_profit_best(int price[], int n){
    int buy1 = INT_MAX;
    int buy2 = INT_MAX;
    // buy2 indicates cost price of 2 stocks
    int prof1 = 0, prof2 = 0;

    for(int i=0; i<n; i++){
        buy1 = min(buy1, price[i]);// we find buy1, prof1 as we do for 1 stock
        prof1 = max(prof1, price[i]-buy1);

        buy2 = min(buy2, price[i]-prof1);// money needed for buying 2 stocks can be taken frm the profit earned in selling 1st stock to buy 2nd stock.
        prof2 = max(prof2, price[i]-buy2);// now we find prof2 as we find prof1
    }
    return prof2;
}

int max_profit_dac(int price[], int n){
    int left[n], right[n];
    left[0]=0;
    int left_min=price[0];

    for(int i=1; i<n; i++){
        left[i] = max(left[i-1], price[i]-left_min);
        left_min = min(left_min, price[i]);
    }

    right[n-1]=0;
    int right_max=price[n-1];
    for(int i=n-2; i>=0; i--){
        right[i] = max(right[i+1], right_max-price[i]);
        right_max = max(right_max, price[i]);
    }

    int prof=right[0];
    for(int i=1; i<n; i++){
        prof = max(prof, left[i-1]+right[i]);
    }
    return prof;
}

//-------------------------------STRIVER---------------------------------

// DP + memoization
    // cnt keep cnt of how many shares sold. If cnt==0, we cant sell more shares.
    // if u wanna buy, then we buy at current price or skip it.
    // if u wanna sell, then if we sell at current price, then we add current price and dcr cnt as we successfully bought a share, else we skip curr price.
int travel(vector<int> prices, int i, int buy, int cnt, vector<vector<vector<int>>> &dp){
    if(i==prices.size() || cnt==0){
        return 0;
    }
    if(dp[i][buy][cnt] != -1){return dp[i][buy][cnt];}

    if(buy){
        return dp[i][buy][cnt] = max(travel(prices, i+1, 0, cnt, dp)-prices[i], travel(prices, i+1, 1, cnt, dp));
    }
    else{
        return dp[i][buy][cnt] = max(travel(prices, i+1, 1, cnt-1, dp) + prices[i], travel(prices, i+1, 0, cnt, dp));
    }
}

// DP + tabulation
    // Same as memoization but in reverse. Go bottom up n-1 to 0, buy: sell to buy, cnt: 0 to 2 shares to sell.
    // 1. write base case (i) i==n, then for any buy & cnt profit=0, & (ii) cnt==0, for any i & buy profit=0.
    // 2. Start i, buy, cnt from opposite.  3. Copy paste the recurrence from memoization.
    // 4. Ans would be stored in initial call -> i=0, buy=1, cnt=2.
int tabulation(vector<int>& prices) {
    int n = prices.size();
    vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(2, vector<int>(3, 0)));

    for(int i=n-1; i>=0; i--){
        for(int buy = 0; buy<=1; buy++){
            for(int cnt=1; cnt<=2; cnt++){
                if(buy){
                    dp[i][buy][cnt] = max(dp[i+1][0][cnt]-prices[i], dp[i+1][1][cnt]);
                }
                else{
                    dp[i][buy][cnt] = max(dp[i+1][1][cnt-1]+prices[i], dp[i+1][0][cnt]);
                }
            }
        }
    }

    return dp[0][1][2];

    // return travel(prices, 0, 1, 2, dp);
}

// Tabulation space reduced
    // Same as tabulation but saves space as we only use dp[i] & dp[i-1] at once. Thus 2 variables can be used to store curr and after.
int best(vector<int>& prices) {
    int n = prices.size();
    vector<vector<int>> after(2, vector<int>(3,0));
    vector<vector<int>> curr(2, vector<int>(3,0));

    vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(2, vector<int>(3, 0)));

    for(int i=n-1; i>=0; i--){
        for(int buy = 0; buy<=1; buy++){
            for(int cnt=1; cnt<=2; cnt++){
                if(buy){
                    curr[buy][cnt] = max(after[0][cnt]-prices[i], after[1][cnt]);
                }
                else{
                    curr[buy][cnt] = max(after[1][cnt-1]+prices[i], after[0][cnt]);
                }
            }
        }

        after = curr;
    }

    return curr[1][2];
}

int main(){
    // cout<<"Enter n: ";
    // int n;
    // cin>>n;
    // int arr[n];
    // cout<<"Enter array elems: ";
    // for(int i=0; i<n; i++){
    //     cin>>arr[i];
    // }
    int arr[] = {90, 80, 70, 60, 50};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<"\nMax Profit: "<<max_profit_best(arr, n);
    return 0;
}