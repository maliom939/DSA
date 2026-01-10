#include<bits/stdc++.h>
using namespace std;

int find_parent(vector<int> &parent, int x){
    int i = x;
    while(parent[i]!=-1){
        i = parent[i];
    }
    return i;
}

void add_nodes(vector<int> &parent, int x, int y){
    int p1 = find_parent(parent, x);
    int p2 = find_parent(parent , y);

    if(p1<p2){
        parent[p2] = p1;
    }
    else if(p1>p2){
        parent[p1] = p2;
    }
}

struct edge{
    int s, e, w;
};

bool compare(edge a, edge b){
    return a.w <= b.w;
}

void kruskal(vector<edge> edgelist, int v){
    sort(edgelist.begin(), edgelist.end(), compare);

    cout<<"\nSorted edges\n";
    for(auto j: edgelist){
        cout<<j.s<<"-"<<j.e<<": "<<j.w<<endl;
    }

    vector<int> parent(v, -1);

    vector<edge> res;
    for(auto curr_edge: edgelist){
        if(find_parent(parent, curr_edge.s) != find_parent(parent, curr_edge.e)){
            add_nodes(parent, curr_edge.s, curr_edge.e);
            res.push_back(curr_edge);
        }
    }

    cout<<"\nEdges in kruskal\n";
    int sum=0;
    for(auto i: res){
        cout<<i.s<<"-"<<i.e<<": "<<i.w<<endl;
        sum+=i.w;
    }
    cout<<"Sum: "<<sum<<endl;
}


int main(){
    int v,e;
    cout<<"Enter number of vertices: ";
    cin>>v;
    cout<<"Enter number of edges: ";
    cin>>e;
    cout<<"\nEnter edges\n";
    vector<edge> edgelist;
    for(int i=0; i<e; i++){
        edge tmp;
        cin>>tmp.s>>tmp.e>>tmp.w;
        edgelist.push_back(tmp);
    }
    kruskal(edgelist, v);
    return 0;
}

// 0 1 4
// 0 7 8
// 1 7 11
// 1 2 8
// 7 8 7
// 2 8 2
// 8 6 6
// 7 6 1
// 2 5 4
// 2 3 7
// 3 5 14
// 5 6 2
// 3 4 9
// 4 5 10
