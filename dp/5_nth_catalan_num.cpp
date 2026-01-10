#include<bits/stdc++.h>
using namespace std;

// catalan number - C(n+1) = Summation(i=0-n){ C(i)*C(n-i)}, C(0)=1

void nth_catalan(int n){
    int dp[n+1];
    dp[0] = 1;
    for(int k=1; k<=n; k++){
        dp[k] = 0;
        for(int i=0; i<=k-1; i++){
            dp[k] += dp[i] * dp[k-1-i];
        }
    }

    for(int i=0; i<=n; i++){
        cout<<dp[i]<<" ";
    }
}



unsigned long int nCr(int n, int r){
    if(r>n){return 0;}
    
    if(r>n/2){
        r = n-r;
    }

    int res = 1;
    for(int i=1; i<=r; i++){
        res = (res) * (n-i+1);
        res = res / i;
    }
    return res;
}

// C(n) = (2n)! / ((n+1)!*(n)!)
// so find 2nCn and then divide by (n+1)
int nth_cat(int n){
    if(n<=1){return 1;}
    unsigned long int res = nCr(2*n, n);
    return res/(n+1);
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    cout<<nth_cat(n);
    //code(arr, n);
    return 0;
}