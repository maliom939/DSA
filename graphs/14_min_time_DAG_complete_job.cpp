#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,e;
    cout<<"Enter number of nodes: ";
    cin>>n;

    vector<vector<int>> adj(n);
    cout<<"Enter number of edges: ";
    cin>>e;
    cout<<"Enter edges src->dest\n";
    for(int i=0; i<e; i++){
        int s,d;
        cin>>s>>d;
        adj[s-1].push_back(d-1);
    }

    // code begins here
    vector<int> inc_edg(n,0);
    for(int i=0; i<n; i++){
        for(auto j: adj[i]){
            inc_edg[j]++;
        }
    }

    queue<int> q;
    for(int i=0; i<n; i++){
        if(inc_edg[i]==0){
            q.push(i);
        }
    }

    vector<int> res(n,0);

    int time_cnt = 1;
    while(!q.empty()){
        int q_size = q.size();
        while(q_size--){
            int curr = q.front();
            q.pop();
            res[curr] = time_cnt;

            for(auto neigh: adj[curr]){
                inc_edg[neigh]--;
                if(inc_edg[neigh]==0){
                    q.push(neigh);
                }
            }
        }
        time_cnt++;
    }

    cout<<"\nRes: ";
    for(auto i: res){cout<<i<<" ";}
    cout<<endl;
    return 0;
}

// 1 3
// 1 4
// 1 5
// 2 3
// 2 8
// 2 9
// 3 6
// 4 6
// 4 8
// 5 8
// 6 7
// 7 8
// 8 10