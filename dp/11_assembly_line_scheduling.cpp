#include<bits/stdc++.h>
using namespace std;

// Q - given 2 lines having n stations each. completion of each station takes some time. we can switch b/w station i,j-1 to 1,j in time[i,j]. entry into line i takes ent[i] time. exit frm line i takes exit[i] time. find min time req

// i can be 0,1 as there are 2 lines
// we can reach station 0,j frm 0,j-1 or frm 1,j-1. going frm 1,j-1 takes additional 'transfer[1][i]' time.
// at start, reaching station 0 of every line takes ent[i] + time[i][0].
// similarly, exiting each station takes time[i][n-1] + exit[i]
int assembly_line_scheduling(vector<vector<int>> time, vector<vector<int>> transfer, int ent[], int exit[]){
    int n = time[0].size();

    int dp[2][n];
    dp[0][0] = time[0][0] + ent[0];
    dp[1][0] = time[1][0] + ent[1];

    for(int i=1; i<n; i++){
        // 1st line
        dp[0][i] = min(dp[0][i-1], dp[1][i-1]+transfer[1][i])+ time[0][i];
        // 2nd line
        dp[1][i] = min(dp[1][i-1], dp[0][i-1]+transfer[0][i])+ time[1][i];
    }

    return min(dp[0][n-1]+exit[0], dp[1][n-1]+exit[1]);
}

int main(){
    int n;
    //cout<<"Enter n, m: ";
    cin>>n;
    cout<<"Enter time array\n";
    vector<vector<int>> time;
    for(int i=0; i<2; i++){
        vector<int> tmp;
        for(int j=0; j<n; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        time.push_back(tmp);
    }

    cout<<"Enter transfer array\n";
    vector<vector<int>> transfer;    
    for(int i=0; i<2; i++){
        vector<int> tmp;
        tmp.push_back(0);
        for(int j=1; j<n; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        transfer.push_back(tmp);
    }

    cout<<"\nEnter entry time: ";
    int entr[2];
    cin>>entr[0]>>entr[1];
    cout<<"\nEnter exit time: ";
    int exit[2];
    cin>>exit[0]>>exit[1];
    cout<<assembly_line_scheduling(time, transfer, entr, exit);
    return 0;
}