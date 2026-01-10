#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,d;
    cout<<"\nEnter number of nodes: ";
    cin>>n;
    vector<vector<int>> depend;
    cout<<"\nEnter number of dependencies: ";
    cin>>d;
    cout<<"Enter dependencies\n";
    for(int i=0; i<n; i++){
        int s,e;
        cin>>s>>e;
        vector<int> tmp;
        tmp.push_back(s);
        tmp.push_back(e);
        depend.push_back(tmp);
    }


    vector<vector<int>> adj(n);
    for(int i=0; i<depend.size(); i++){
        adj[depend[i][1]].push_back(depend[i][0]);
    }

    vector<int> inc(n,0);
    for(int i=0; i<depend.size(); i++){
        for(auto j: depend[i]){
            inc[j]++;
        }
    }

    queue<int> q;
    for(int i=0; i<n; i++){if(inc[i]==0){q.push(i);}}

    if(q.size()==0){cout<<"\nFalse";return 0;}

    int cnt=0;
    while(!q.empty()){
        int s = q.size();
        cnt+=s;
        while(s--){
            int t = q.front();
            q.pop();

            for(auto j: adj[t]){
                inc[j]--;
                if(inc[j]==0){
                    q.push(j);
                }
            }
        }
    }
    if(cnt==n){cout<<"\nTrue";}
    else{cout<<"\nFalse";}
    
    return 0;
}