#include<bits/stdc++.h>
using namespace std;

// Q - given a 0-indexed adjacency matrix, return true if we can color graph with <= m colors. else return false

// logic - try for every color. after trying for a color recurse for its neighbours. If any neighbour returns false, then curr color isnt good. Then try another color. If all colors are used, then return false.

// use a map to store colors of node. -1 means uncolored
bool code(bool graph[101][101], int m, int V, int elem, unordered_map<int,int> &mp){
    set<int> st;
    for(int i=0; i<V; i++){// push colors of adj elems
        if(graph[elem][i] == 1){
            st.insert(mp[i]);
        }
    }
    // int k = -1;
    for(int i=0; i<m; i++){// find color
        if(st.find(i) == st.end()){// if ith color isnt in neighbours
            mp[elem] = i;
            
            bool ans = true;
            for(int i=0; i<V; i++){
                if(graph[elem][i]==1 && mp[i]==-1){// for uncolored adj elems
                    bool tmp = code(graph, m, V, i, mp);
                    if(tmp==false){ans=false;break;}// if any neighbour returns false, then change color of curr node
                }
            }
            if(ans){return true;}// if all neighbors are satisfied, then return true
            mp[elem] = -1;
            // return true;
        }
    }
    // if(k==-1){return false;}
    return false;
}

bool graphColoring(bool graph[101][101], int m, int V){
    unordered_map<int, int> mp;
    for(int i=0; i<V; i++){
        mp[i] = -1;
    }
    
    for(int i=0; i<V; i++){
        if(mp[i]==-1){// for every unmakred node, call the code func. This is done cause not all graphs are connected
            bool res = code(graph, m, V, i, mp);
            if(res==false){return false;}
        }
    }
    return true;
}