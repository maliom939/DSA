#include<bits/stdc++.h>
using namespace std;
typedef pair<int, int> pi;

// Q - given a directed graph, find min number of edges to reverse so that theres a path from src to dest

// Logic - assign each edge a weight of 0. Assign all the reverses of edges a weight of 1. 
// Use dijsktra algo to find min dist frm src to dest. This min dist gives min num of edge reversals cause we take an edge of weight 1 only when it needs to be reversed.

int dijkstra(vector<vector<int>> mat, int src, int dst){
    int n = mat.size();
    vector<int> dist(n, INT_MAX);
    dist[src]=0;

    priority_queue<pi, vector<pi>, greater<pi>> q;
    q.push({0, src});

    while(!q.empty()){
        pi t = q.top();
        q.pop();

        int curr = t.second, w=t.first;
        for(int i=0; i<n; i++){
            if(mat[curr][i]!=-1){
                if(dist[curr] + mat[curr][i] < dist[i]){
                    dist[i] = dist[curr]+mat[curr][i];
                    q.push({dist[i], i});
                }
            }
        }
    }

    return dist[dst];
}

int min_path_reverse(vector<vector<int>> adjList){
    int n = adjList.size();

    vector<vector<int>> adjMat(n, vector<int>(n,-1));

    for(int i=0; i<n; i++){
        for(auto j: adjList[i]){
            adjMat[i][j]=0;
            if(adjMat[j][i]==-1){
                adjMat[j][i]=1;
            }
        }
    }
    int src, dst;
    cout<<"\nEnter src and dst: ";
    cin>>src>>dst;
    int res = dijkstra(adjMat, src, dst);
    if(res==INT_MAX){return -1;}
    return res;
}

int main(){
    int n,e;
    cout<<"Enter number of nodes: ";
    cin>>n;
    vector<vector<int>> adjList(n);

    cout<<"Enter number of edges: ";
    cin>>e;
    cout<<"Enter src->dest\n";
    for(int i=0; i<e; i++){
        int s,d;
        cin>>s>>d;
        adjList[s].push_back(d);
    }

    cout<<"\nMin Paths to reverse: "<<min_path_reverse(adjList)<<endl;
    return 0;
}

// 7 7
// 0 1
// 2 1
// 5 1
// 2 3
// 6 3
// 4 5
// 6 4