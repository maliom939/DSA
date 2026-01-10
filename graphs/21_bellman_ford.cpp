#include<bits/stdc++.h>
using namespace std;

typedef pair<int, int> pi;

// Logic - execute dijsktra's algo v-1 times. If any of dist[i] can be reduced further, then there exists a -ive weight cycle.

void bellman(vector<vector<pi>> adjList, int src){
    int v = adjList.size();

    vector<int> dist(v, INT_MAX);
    vector<int> parent(v, 0);

    priority_queue<pi, vector<pi>, greater<pi> > q;
    
    parent[src] = -1;
    dist[src] = 0;

    q.push({0, src});

    for(int k=1; k<v; k++){
        while(!q.empty()){
            pi tmp = q.top();
            q.pop();
            int s = tmp.second;

            for(auto i: adjList[s]){
                int d = i.first, w = i.second;
                if(dist[s]+w < dist[d]){
                    dist[d] = dist[s]+w;
                    q.push({dist[d], d});
                    parent[d] = s;
                }
            }
        }
    }

    cout<<"\nResult\n";
    for(int i=0; i<v; i++){
        cout<<i<<": "<<dist[i]<<endl;
    }
}

int main(){
    int n,e;
    cout<<"Enter number of nodes: ";
    cin>>n;

    cout<<"Enter number of edges: ";
    cin>>e;

    vector<vector<pi>> adjList(n);

    cout<<"Enter edge src, dest, weight\n";
    for(int i=0; i<e; i++){
        int s,d,w;
        cin>>s>>d>>w;

        adjList[s].push_back({d,w});
    }

    int src;
    cout<<"Enter source: ";
    cin>>src;
    bellman(adjList, src);
    return 0;
}