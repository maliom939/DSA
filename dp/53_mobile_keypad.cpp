#include<bits/stdc++.h>
using namespace std;

// Q - Given the mobile numeric keypad. You can only press buttons that are up, left, right, or down to the current button. You are not allowed to press bottom row corner buttons (i.e. * and # ). Given a number N, the task is to find out the number of possible numbers of the given length.
// basically we can move in 4 direc or stay in curr pos. so find total diff num possible

// make a array of vectors of size 10 where each elem index represents that num and its vector represents possible movement

long long getCount(int n){
    vector<int> move[10];
    move[0].insert(move[0].end(), {0, 8});
    move[1].insert(move[1].end(), {1, 2, 4});
    move[2].insert(move[2].end(), {1, 2, 3, 5});
    move[3].insert(move[3].end(), {2, 3, 6});
    move[4].insert(move[4].end(), {1, 4, 5, 7});
    move[5].insert(move[5].end(), {2, 4, 5, 6, 8});
    move[6].insert(move[6].end(), {3, 5, 6, 9});
    move[7].insert(move[7].end(), {4, 7, 8});
    move[8].insert(move[8].end(), {0, 5, 7, 8, 9});
    move[9].insert(move[9].end(), {6, 8, 9});
    
    
    long long dp[n][10];
    for(int j=0; j<10; j++){
        dp[0][j] = 1;
    }
    
    for(int i=1; i<n; i++){
        for(int j=0; j<10; j++){
            dp[i][j]=0;
            
            for(auto k: move[j]){
                dp[i][j] += dp[i-1][k];
            }
        }
    }
    
    long long res_sum=0;
    for(int j=0; j<10; j++){
        res_sum+= dp[n-1][j];
    }
    return res_sum;
}

int main(){
    int s;
    cout<<"Enter number\n";
    cin>>s;
    //getline(cin, s);
    cout<<getCount(s);
    // code(s);
    return 0;
}