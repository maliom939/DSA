#include<bits/stdc++.h>
using namespace std;

// Q - given n pilots. a pair of pilot means that both pilot belong to same country. find how many pairs of pilots can be made s.t they belong to diff country

// logic - a pair of pilot - belong to same country. so if (i,j) (j,k), then (i,j,k) belong to same country
// using this we can make a graph where all pilots of same country are in same connected component
// then do dfs for a component to get number of pilots inside it. Do this for each component
// thus we get number of pilots in each country. To find req pairs use pairs with diff countries = Total_pairs - pairs in same country. total_pairs = nC2. pairs in same country = number of pilots in same countryC2

void dfs(vector<vector<int>> mp, vector<bool> &visit, int curr, int &cnt){
    visit[curr]=1;
    cnt++;
    for(int i=0; i<mp.size(); i++){
        if(mp[curr][i]!=-1 && !visit[i]){
            dfs(mp, visit, i, cnt);
        }
    }
}

int journeyToMoon(int n, vector<vector<int>> astronaut) {
    vector<vector<int>> mp(n, vector<int>(n,-1));
    
    for(int i=0; i<astronaut.size(); i++){
        int s=astronaut[i][0], d=astronaut[i][1];
        mp[s][d]=1;
        mp[d][s]=1;
    }
    
    int total_comb = (n*(n-1))/2;
    
    // vector<int> grps;
    vector<bool> visit(n, 0);
    for(int i=0; i<n; i++){
        if(!visit[i]){
            int cnt=0;
            dfs(mp, visit, i, cnt);
            if(cnt!=1){
                // total_comb -= comb(cnt, 2);
                total_comb -= (cnt*(cnt-1))/2;
            }
            // grps.push_back(cnt);
        }
    }
    
    return total_comb;
}


int main(){
    return 0;
}