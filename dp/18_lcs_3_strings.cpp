#include<bits/stdc++.h>
using namespace std;

// cant do them seperately. eg- ks, sk, s. LCS would be k in 1st 2 and then no LCS b/w k(res) & s(3rd).
int LCSof3 (string A, string B, string C, int n1, int n2, int n3){
    int dp[n1+1][n2+1][n3+1];
    
    for(int i=0; i<=n1; i++){
        for(int j=0; j<=n2; j++){
            for(int k=0; k<=n3; k++){
                if(i==0||j==0||k==0){
                    dp[i][j][k] = 0;
                }
                else{
                    if(A[i-1]==B[j-1] && B[j-1]==C[k-1]){
                        dp[i][j][k] = dp[i-1][j-1][k-1] + 1;
                    }
                    else{
                        int m1 = max(dp[i-1][j][k], max(dp[i][j-1][k], dp[i][j][k-1]));
                        int m2 = max(dp[i-1][j-1][k], max(dp[i][j-1][k-1], dp[i-1][j][k-1]));
                        dp[i][j][k] = max(m1, m2);
                    }
                }
            }
        }
    }
    return dp[n1][n2][n3];
}

int main(){
    string s1, s2;
    cout<<"Enter string1\n";
    cin>>s1;
    //getline(cin, s1);
    cout<<"\nEnter string2\n";
    cin>>s2;
    //getline(cin, s2);
    //cout<<code(s1, s2);
    // code(s1, s2);
    return 0;
}