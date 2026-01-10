#include<bits/stdc++.h>
using namespace std;

// Q - Given an integer N denoting the Length of a line segment. You need to cut the line segment in such a way that the cut length of a line segment each time is either x , y or z. Here x, y, and z are integers. After performing all the cut operations, your total number of cut segments must be maximum.

// total cuts of len n = max(cuts of len n-x, n-y, n-z) + 1
// intitally 0
// dont worry abt lengths that cant be cut. These can be initialized with INT_MIN. he we do INT_MIN+1, it wont cross 0 as INT_MIN is very low.

int maximizeTheCuts(int n, int x, int y, int z){
    int dp[n+1];
    dp[0] = 0;
    for(int i=1; i<=n; i++){
        
        int op1 = INT_MIN, op2 = INT_MIN, op3 = INT_MIN;
        if(x<=i){
            //dp[i] = dp[i-x]+1;
            op1 = dp[i-x];
        }
        if(y<=i){
            //dp[i] = max(dp[i], dp[i-y]+1);
            op2 = dp[i-y];
        }
        if(z<=i){
            //dp[i] = max(dp[i], dp[i-z]+1);
            op3 = dp[i-z];
        }
        
        dp[i] = 1 + max(op1, max(op2, op3));
    }
    if(dp[n]<0){return 0;}
    return dp[n];
}

int main(){
    int n;
    cin>>n;
    int x,y,z;
    cin>>x>>y>>z;
    cout<<"\nAns: "<<maximizeTheCuts(n,x,y,z);
    return 0;
}