#include<bits/stdc++.h>
using namespace std;

//https://practice.geeksforgeeks.org/problems/water-connection-problem5822/1#
// Each house can have atmost 1 outgoing and atmost 1 incoming pipe.
// Houses with 1 outgoing and no incoming have tanks
// Houses with 1 incoming and no outgoing have taps
// we are given 'p' pipes and 'n' houses. For each pipe we are given a,b,d. Pipe goes frm house a -> house b and has diameter d.
// We have to find houses that have tanks and those which have taps and also min diameter of pipes b/w them
// so we are given which pipe connects which houses and we have to find houses having tanks and taps. Since only start houses(no incoming) have tanks and end houses(no outgoing) have taps, we technically have to find start and end houses(houses and not house cause there can be multiple seperate chains of houses)

// since houses are 1'th indexed and not 0th indexed, we cnvrt them to 0th index based
vector<vector<int>> solve(int n,int p,vector<int> a,vector<int> b,vector<int> d){
    int edges[n][3]; // [0]-stores 1 if only outgoin, -1-only incoming, 0-both
    // edge[i][1] = -1 if ith house has no outgoing pipe or x- if ith house has pipe to house 'x'. (i->x)
    // edge[i][2] = MAX if no outgoing pipe frm i, else 'x' where x= diam of pipe frm 'i' 
    for(int i=0; i<n; i++){
        edges[i][0] = edges[i][2] = INT_MAX;
        edges[i][1] = -1;
    }
    //1 - outgoing, -1-incoming, 0-both
    
    for(int i=0; i<p; i++){// used for figuring out start and end houses
        if(edges[a[i]-1][0] == INT_MAX){// no pipe yet
            edges[a[i]-1][0] = 1;
        }
        else if(edges[a[i]-1][0]==-1){ // if has incoming
            edges[a[i]-1][0] = 0;
        }
        
        if(edges[b[i]-1][0] == INT_MAX){// no pipe yet
            edges[b[i]-1][0] = -1;
        }
        else if(edges[b[i]-1][0] == 1){// if has outgoing
            edges[b[i]-1][0] = 0;
        }
        
        edges[a[i]-1][1] = b[i]-1;
        edges[a[i]-1][2] = d[i];
    }
    
    vector<vector<int>> res;
    for(int i=0; i<n; i++){
        if(edges[i][0]==1){// loop through all houses till we find a start house([0]==1)
            int j = i; // j indicates curr house
            int min_diam = edges[j][2];
            
            while(edges[j][0]!=-1){// while curr_house isnt end house
                min_diam = min(min_diam, edges[j][2]); // store min diam
                
                j = edges[j][1]; // since [1] stores the destination of pipe frm 'j', we go to that destination using edges[j][1]
            }
            
            vector<int> tmp;
            tmp.push_back(i+1);
            tmp.push_back(j+1);
            tmp.push_back(min_diam);
            res.push_back(tmp);
        }
    }
    
    return res;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    vector<int>arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}