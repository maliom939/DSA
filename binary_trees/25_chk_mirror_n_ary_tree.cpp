#include<bits/stdc++.h>
using namespace std;

//Q - Given two n-ary trees. Check if they are mirror images of each other or not. You are also given e denoting the number of edges in both trees, and two arrays, A[] and B[]. Each array has 2*e space separated values u,v denoting an edge from u to v for the both trees. 

// Logic - for each edge u->v in A[], store v in m[u]. This stores the occurence of all child of 'u' frm left to right(as the child are present in left to right in A[]).
// Now for u->v in B[], check end of m[u]. If it matches with v, then continue else return 0.
int checkMirrorTree(int n, int e, int A[], int B[]) {
    unordered_map<int, vector<int>> m;
    for(int i=0; i<2*e; i+=2){
        m[A[i]].push_back(A[i+1]);
    }
    for(int i=0; i<2*e; i+=2){
        if(m[B[i]][m[B[i]].size()-1] != B[i+1]){
            return 0;
        }
        else{
            m[B[i]].pop_back();
        }
    }
    return 1;
}

// IN abv ques elems are distinct. But if nodes can have same val and tree is given in 'root' form use -https://www.youtube.com/watch?v=UGzXSDZv-SY