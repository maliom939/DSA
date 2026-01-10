#include<bits/stdc++.h>
using namespace std;

// Q - Count the number of ways we can parenthesize the expression so that the value of expression evaluates to true.

struct elem{
    int f, t;
};

int code(string s){
    string s1 = "";
    string s2 = "";
    int n = s.length();
    for(int i=0; i<n; i++){
        if(i%2==0){
            s1 += s[i];
        }
        else{
            s2 += s[i];
        }
    }

    int m = s1.length();
    elem dp[m][m];

    for(int i=0; i<m; i++){
        if(s1[i]=='T'){
            dp[i][i].t = 1;
            dp[i][i].f = 0;
        }
        else{
            dp[i][i].f = 1;
            dp[i][i].t = 0;
        }
    }
    
    for(int l=2; l<=m; l++){
        for(int i=0,j=i+l-1; j<m; i++,j++){
            dp[i][j].t = dp[i][j].f = 0;

            for(int k=i; k<j; k++){
                char op = s2[k];
                int lt=0, lf=0, rt=0, rf=0;
                lt = dp[i][k].t;
                lf = dp[i][k].f;
                rt = dp[k+1][j].t;
                rf = dp[k+1][j].f;
                switch(op){
                    case '|':
                        dp[i][j].t += lt*rt + lt*rf + lf*rt;
                        dp[i][j].f += lf*rf;
                        break;
                    case '&':
                        dp[i][j].t += lt*rt;
                        dp[i][j].f += lf*rf + lt*rf + lf*rt;
                        break;
                    case '^':
                        dp[i][j].t += lt*rf + lf*rt;
                        dp[i][j].f += lt*rt + lf*rf;
                        break;
                    default:
                        dp[i][j].t = dp[i][j].f = 0;
                        break;
                }
            }
        }
    }

    return dp[0][m-1].t;
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    cout<<code(s);
    return 0;
}