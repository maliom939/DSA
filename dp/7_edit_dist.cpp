int editDistance(string s, string t) {
    int m = s.length(), n = t.length();
    int dp[m+1][n+1];
    
    for(int i=0; i<=m; i++){
        for(int j=0; j<=n; j++){
            if(i==0){
                dp[i][j] = j;
            }
            else if(j==0){
                dp[i][j] = i;
            }
            else if(s[i-1]==t[j-1]){
                dp[i][j] = dp[i-1][j-1];
            }
            else{
                dp[i][j] = 1 + min(min(dp[i-1][j], dp[i][j-1]), dp[i-1][j-1]);
            }
        }
    }
    return dp[m][n];
}

// Original-
// abcde
// fgh

// Deletion - dp[i-1][j] - turn abcd into fgh and then delete e
// abcd
// fgh

// Insertion - dp[i][j-1] - turn abcde into fg and then add h
// abcde
// fg

// Replace - dp[i-1][j-1] - turn abcd into fg and then replace e with h
// abcd
// fg