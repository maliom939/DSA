#include<bits/stdc++.h>
using namespace std;

class disjoint_set{
    int n;
    vector<int> par;
    vector<int> rank;

    disjoint_set(int size){
        n = size;
        vector<int> tmp(n);
        par = tmp;
        rank = tmp;
        for(int i=0; i<n; i++){
            par[i] = i;
            rank[i] = 0;
        }
    }

    public:
        int findpar(int node){
            if(node==par[node]){
                return node;
            }
            return par[node] = findpar(par[node]); // make parent of a node the topmost node and not any below nodes
        }

        void union_(int n1, int n2){
            int p1 = findpar(n1);
            int p2 = findpar(n2);

            if(rank[p1]>rank[p2]){ // if rank of p1 is greater, then we add tree of p2 to it as it wont decrease the height of tree. adding larger height tree to smaller height tree would change height of overall tree
                par[p2] = p1;
            }
            else if(rank[p2]>rank[p1]){
                par[p1] = p2;
            }
            else{ // if ranks are same, then adding one to another would inc rank by 1 of parent tree as total rank = rank of subtree + 1 edge used for attaching
                par[p2] = p1;
                rank[p1]++;
            }
        }
};



int main(){
    int n;
    cout<<"Enter number of nodes: ";
    cin>>n;
    return 0;
}