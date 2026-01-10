#include<bits/stdc++.h>
using namespace std;

// Q - vertex cover - for each edge, atleast 1 of the nodes should be in vertex cover

// logic - choose any edge, add both its vertices to vertex set only if both arent visited.
// if both arent visited, then mark both as visited

void vertex_cover(vector<vector<int>> adjList){
    int n = adjList.size();

    vector<bool> visit(n, 0);

    for(int i=0; i<n; i++){
        if(visit[i]==false){
            for(auto j: adjList[i]){
                if(visit[j]==false){
                    visit[i] = true;
                    visit[j] = true;
                    break;
                }
            }
        }
    }

    cout<<"\nVertex Cover: ";
    for(int i=0; i<n; i++){
        if(visit[i]==true){cout<<i<<" ";}
    }
}

int main(){
    int n,e;
    cout<<"Enter number of nodes: ";
    cin>>n;
    cout<<"Enter number of edges: ";
    cin>>e;
    cout<<"Enter edge src-dest\n";

    vector<vector<int>> adjList(n);
    for(int i=0; i<e; i++){
        int s,d;
        cin>>s>>d;
        adjList[s].push_back(d);
        adjList[d].push_back(s);
    }
    vertex_cover(adjList);
    return 0;
}