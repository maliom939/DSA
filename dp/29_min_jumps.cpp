#include<bits/stdc++.h>
using namespace std;

// Q - Given an array of N integers arr[] where each element represents the max number of steps that can be made forward from that element. Find the minimum number of jumps to reach the end of the array (starting from the first element). If an element is 0, then you cannot move through that element.
// Note: Return -1 if you can't reach the end of the array.

int minjumps(int arr[], int n){
    // dynamic programming - O(N^2)
    int jumps[n];// it stores min jumps required to get frm 0th to ith index
    jumps[0] = 0;
    if(arr[0]==0){
        return -1;
    }
    for(int i=1; i<n; i++){// initialize 1:n-1 elems as INF jumps
        jumps[i] = INT_MAX-1;
    }
    for(int i=1; i<n; i++){
        for(int j=0; j<i; j++){// frm 0 to i
            if(i<=j+arr[j]){// if j+arr[j]>= i-> if we can reach ith frm jth position due to arr[j]
                jumps[i] = min(jumps[i], jumps[j]+1);// then min jumps would be b/w jumps[i] and jumps[j](jumps needed to reach j frm 0) + 1 jump frm j to i
            }
        }
    }
    if(jumps[n-1]>=INT_MAX-1){
        return -1;
    }
    return jumps[n-1];
}

int minjumps_best(int arr[], int n){
    if(n==0||n==1){return 0;}
    if(arr[0]==0){return -1;}

    int max_reach=arr[0];// max_reach tells the max amount we can go in 1 jump and not step
    int steps=arr[0];// steps tell the different elem b/w curr elem and its arr[i].
    int jumps=1; // 1 jump = total number of steps b/w curr elem and elem that contributed to maxreach.
    // min jump=1. The 1st jump is used to decide which elem we have to choose after before arr[0](max reach of 0)
    for(int i=1; i<n; i++){
        if(i==n-1){
            return jumps;
        }

        max_reach = max(max_reach, arr[i]+i);
        steps--;// reducing steps means we are covering all the possible elem b/w elem that contributed to curr max_reach and 
        if(steps==0){
            jumps++;
            if(max_reach<=i){// if i is greater than max_reach, that means ith elem isnt not accessible.
                return -1;
            }
            steps = max_reach-i;// we have already covered those elems b/w the elem that has contributed to max_elem and i. now we have to cover those elems that are b/w i and max_reach
        }
    }
    return jumps;
}

int main(){
    cout<<"Enter n: ";
    int n;
    cin>>n;
    int arr[n];
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"\nMax sum: "<<minjumps(arr, n);
    return 0;
}