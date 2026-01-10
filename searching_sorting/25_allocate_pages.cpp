#include<bits/stdc++.h>
using namespace std;

bool split_possible(int arr[], int n, int m, int siz){
    int cnt=1;
    int sum=0;
    for(int i=0; i<n; i++){
        if(arr[i]>siz){return false;}
        
        if(sum+arr[i]<=siz){
            sum+=arr[i];
        }
        else{
            sum = arr[i];
            cnt++;
        }
    }
    
    if(cnt<=m){return true;}
    return false;
}

int findPages(int arr[], int N, int M) 
{
    int l=arr[0], r=0;
    for(int i=0; i<N; i++){
        r+=arr[i];
        // l=max(l, arr[i]);
    }
    
    int res = -1;
    while(l<=r){
        int mid = l + (r-l)/2;
        if(split_possible(arr, N, M, mid)){
            res = mid;
            r = mid-1;
        }
        else{
            l = mid+1;
        }
    }
    return res;
}