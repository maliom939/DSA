#include<bits/stdc++.h>
using namespace std;

//Q - given a sorted order of words where words are sorted acc to an alien's language (not necessary that its lexicographic). Find the ascending order for letters in alien's language (for lexicographic its a,b,c,d...). There can be multiple orders possible

// Logic - let s1 be b4 s2. then we find the 1st mismatch in these. If mismatch occurs at ind k, then s1[k] occurs b4 s2[k]. So make a directed edge frm s1[k] t s2[k].
// Doing this would give an DAG
// Do topological sort of this to get req order

int first(string s1, string s2){ // find index of 1st mismatch b/w 2 strings
    int m = s1.length(), n=s2.length();
    int k=0;
    while(k<min(m, n)){
        if(s1[k]!=s2[k]){
            return k;
        }
        k++;
    }
    return -1;
}

// instead of letters, num are used. a->0, b->1, etc
string findOrder(string dict[], int N, int K) {
    vector<vector<int>> adj(K); // adjacency list
    vector<int> inc(K,0); // stores incoming edges

    for(int i=0; i<N-1; i++){// for each pair of adjacent words
        int ind = first(dict[i], dict[i+1]); // find 1st mismatch
        if(ind!=-1){// if mismatch exists
            
            char s = dict[i][ind], e = dict[i+1][ind];
            adj[s-'a'].push_back(e-'a'); // make edge frm dict[i][ind]->dict[i+1][ind]
            inc[e-'a']++; // add incoming edge for dict[i+1][ind]
        }
        
    }
    

    // Topological sort
    queue<int> q;
    for(int i=0; i<K; i++){if(inc[i]==0){q.push(i);}}
    
    string res="";
    
    while(!q.empty()){
        int s = q.size();
        while(s--){
            int t = q.front();
            q.pop();
            char c = t + 'a';
            res += c;
            
            for(auto j: adj[t]){
                inc[j]--;
                if(inc[j]==0){
                    q.push(j);
                }
            }
        }
    }
    return res;
}