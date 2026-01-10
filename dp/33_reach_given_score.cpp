#include<bits/stdc++.h>
using namespace std;

//Q - Consider a game where a player can score 3 or 5 or 10 points in a move. Given a total score n, find number of distinct combinations to reach the given score.

// Since it asks for combinations, we cant give permutations. Thus we cant find dp[i] in a single loop as it would give permutations. 8 = 3+5 and 5+3. both would add 1 to dp[8]

// to prevent this we do 3 loops, for 3,5,10.
// their order matters. Each loop acts as an initializer for the next loop. eg- in 3's loop, dp[8]=0 as dp[5]=0. When we go for dp[8] in 5's loops, dp[3] would be initialized already. 
long long int count(long long int n){
	long long int table[n+1],i;
	memset(table, 0, sizeof(table));
	table[0]=1;                 // If 0 sum is required number of ways is 1.
	
	for(int i=3; i<=n; i++){
	    table[i]+=table[i-3];
	}
	for(int i=5; i<=n; i++){
	    table[i]+=table[i-5];
	}
	for(int i=10; i<=n; i++){
	    table[i]+=table[i-10];
	}	
	return table[n];
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    return 0;
}

