#include<bits/stdc++.h>
using namespace std;

typedef pair<int, int> pi;

struct edge{
    int s, e, w;
};

void prims(vector<vector<pair<int,int>>>edgelist, int v){
    bool visit[v] = {0};
    vector<int> dist(v, INT_MAX);

    // priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>()> pq;

    priority_queue<pi, vector<pi>, greater<pi> > pq;

    vector<int> parent(v,-1);

    pq.push({0,0});
    dist[0] = 0;
    
    while(!pq.empty()){
        pi tmp = pq.top();
        int w = tmp.first, t = tmp.second;
        pq.pop();
        // visit[t] = 1;

        for(auto j: edgelist[t]){
            if(j.second < dist[j.first]){//!visit[j.first] && 
                dist[j.first] = j.second;
                pq.push({dist[j.first], j.first});
                parent[j.first] = t;
            }
        }
    }

    cout<<"\nparents\n";
    for(int i=0; i<v; i++){
        cout<<parent[i]<<"-"<<i<<endl;
    }
}

int main(){
    // int v,e;
    // cout<<"Enter number of vertices: ";
    // cin>>v;
    // cout<<"Enter number of edges: ";
    // cin>>e;
    // cout<<"\nEnter edges\n";
    // vector<vector<pair<int,int>>>edgelist(v);

    // for(int i=0; i<e; i++){
    //     int s,d,w;
    //     cin>>s>>d>>w;
    //     edgelist[s].push_back({d,w});
    //     edgelist[d].push_back({s,w});
    // }
    // prims(edgelist, v);



    int N,m;
	cin >> N >> m;
	vector<pair<int,int> > adj[N]; 

	int a,b,wt;
	for(int i = 0; i<m ; i++){
		cin >> a >> b >> wt;
		adj[a].push_back(make_pair(b,wt));
		adj[b].push_back(make_pair(a,wt));
	}	
	
	int parent[N]; 
      
    int key[N]; 
      
    bool mstSet[N]; 
  
    for (int i = 0; i < N; i++) 
        key[i] = INT_MAX, mstSet[i] = false; 
    
    priority_queue< pair<int,int>, vector <pair<int,int>> , greater<pair<int,int>> > pq;

    key[0] = 0; 
    parent[0] = -1; 
    pq.push({0, 0});
    // Run the loop till all the nodes have been visited
    // because in the brute code we checked for mstSet[node] == false while computing the minimum
    // but here we simply take the minimal from the priority queue, so a lot of times a node might be taken twice
    // hence its better to keep running till all the nodes have been taken. 
    // try the following case: 
    // Credits: Srejan Bera
    // 6 7 
    // 0 1 5 
    // 0 2 10 
    // 0 3 100 
    // 1 3 50 
    // 1 4 200
    // 3 4 250
    // 4 5 50 
    while(!pq.empty())
    { 
        int u = pq.top().second; 
        pq.pop(); 
        
        mstSet[u] = true; 
        
        for (auto it : adj[u]) {
            int v = it.first;
            int weight = it.second;
            if (mstSet[v] == false && weight < key[v]) {
                parent[v] = u;
		key[v] = weight; 
                pq.push({key[v], v});    
            }
        }
            
    } 
    cout<<"\n";
    for (int i = 1; i < N; i++) 
        cout << parent[i] << " - " << i <<" \n"; 
    return 0;
}