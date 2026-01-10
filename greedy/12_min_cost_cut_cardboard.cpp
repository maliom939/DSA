#include<bits/stdc++.h>
using namespace std;

// Q - we are given a m*n cardboard. we want to cut it along the (m-1) and (n-1) edges till we get m*n seperate squares. 
//for cutting along a horizontal edge- cost = cost of cutting along that edge * num of vertical pieces that we want to cut 
//for cutting along a vertical edge- cost = cost of cutting along that edge * num of horiz pieces that we want to cut 
// minimize this cost

// logic - since cost of cutting along an edges depends upon num of pieces of opp direction, its better to 1st cut along the costlier edges

int code(int horiz[], int vert[], int m, int n){
    int h_cuts = 1, v_cuts=1;
    sort(horiz, horiz+m, greater<int>());
    sort(vert, vert+n, greater<int>());
    int i=0, j=0;
    int cost=0;
    while(i<m && j<n){
        if(horiz[i]>=vert[j]){
            cost+=horiz[i]*v_cuts;
            h_cuts++;
        }
        else{
            cost+=vert[i]*h_cuts;
            v_cuts++;
        }
    }

    while(i<m){
        cost+=horiz[i]*v_cuts;
        h_cuts++;
    }
    while(j<n){
        cost+=vert[i]*h_cuts;
        v_cuts++;
    }
    return cost;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    // cout<<code(arr, n);
    //code(arr, n);
    return 0;
}