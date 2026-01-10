#include<bits/stdc++.h>
using namespace std;

int dp[1101][1101];

bool travel(string A, int i, int j, set<string> &st){
    // cout<<i<<" "<<j<<": ";
    if(dp[i][j]!=-1){return dp[i][j];}
    dp[i][j]=0;
    
    if(st.find(A.substr(i, j-i+1))!=st.end()){
        // cout<<"Found "<<i<<" "<<j<<endl;
        dp[i][j]=1;
        return true;
    }
    
    for(int k=i; k<j; k++){
        int t1 = travel(A, i, k, st);
        int t2 = travel(A, k+1, j, st);
        if(t1 && t2){
            dp[i][j]=1;
        }
        // dp[i][j] = (dp[i][j] || (t1 && t2));
    }
    // dp[i][j]?cout<<1<<endl:cout<<0<<endl;
    return dp[i][j];
}

int wordBreak(string A, vector<string> &B) {
    set<string> st;
    for(int i=0; i<B.size(); i++){
        st.insert(B[i]);
    }
    int n = A.length();
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            dp[i][j]=-1;
        }
    }
    
    bool ans = travel(A, 0, n-1, st);
    if(ans){return 1;}
    return 0;
    // return ans;
    
}

int main(){
    string A = "lrbbmqbabowkkab";
    vector<string> B = {"lrbbmqb", "cd", "r", "owkk"};
    if(wordBreak(A,B)){
        cout<<"Yes"<<endl;;
    }
    else{cout<<"No"<<endl;;}

    // for(int i=0; i<A.length(); i++){
    //     for(int j=0; j<i; j++){cout<<"  ";}
    //     for(int j=i; j<A.length(); j++){
    //         cout<<dp[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    // int n = A.length();
    // for(int i=0; i<n; i++){
    //     cout<<i<<endl;
    //     for(int j=i; j<n; j++){
    //         cout<<A.substr(i, j-i+1)<<endl;
    //     }
    //     cout<<endl;
    // }
    return 0;
}