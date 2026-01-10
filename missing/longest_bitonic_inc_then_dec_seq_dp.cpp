#include<bits/stdc++.h>
using namespace std;

// Q - Given an array of positive integers. Find the maximum length of Bitonic subsequence. A subsequence of array is called Bitonic if it is first increasing, then decreasing.

// find longest inc subseq frm left for every elem. then find longest inc subseq frm right for every elem
// then for every elem add lis frm left and lis frm right -1(elem is considered twice - once for each lis) to get longest bitonic subseq for that elem
//https://www.youtube.com/watch?v=jdfpGSSyN2I

int code(int arr[], int n){
    if(n<=2){return n;}
    int l[n], r[n];

    // find lis frm left for every elem
    l[0] = 1;

    for(int i=1; i<n; i++){
        l[i] = 1;
        for(int j=0; j<i; j++){
            if(arr[j]<arr[i]){
                l[i] = max(l[i], l[j]+1);
            }
        }
    }

    // find lis for every elem frm right
    r[n-1]=1;
    int max_len = 1;
    for(int i=n-2; i>=0; i--){
        r[i] = 1;
        for(int j=n-1; j>i; j--){
            if(arr[j]<arr[i]){
                r[i] = max(r[i], r[j]+1);
            }
        }
        max_len = max(max_len, l[i]+r[i]-1);
    }

    // the n-1th elem isnt considered in abv loop(i:n-2 to 0)
    max_len = max(max_len, l[n-1]+r[n-1]-1);
    return max_len;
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
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}