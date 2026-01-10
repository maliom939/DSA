#include<bits/stdc++.h>
using namespace std;

// logic - use bsearch to find height
bool possible(unsigned long long arr[], int n,  unsigned long long m, int height){
    unsigned long long sum=0;
    for(int i=0; i<n; i++){
        if(arr[i]>height){
            sum+=arr[i]-height;
        }
    }
    if(sum>=m){return true;}
    return false;
}

unsigned long long code(unsigned long long arr[], int n,  unsigned long long m){
    int l = 0;
    unsigned long long r=0;
    for(int i=0; i<n; i++){
        r = max(r, arr[i]);
    }

    int res = 1;

    while(l<=r){
        int mid = l + (r-l)/2;
        if(possible(arr, n, m, mid)){
            l = mid+1;
            res = mid;
        }
        else{
            r = mid-1;
        }
    }

    return res;
}

int main(){
    int n,k;
    // cout<<"Enter n,k: ";
    cin>>n>>k;
     unsigned long long arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<code(arr, n, k);
    //code(arr, n);
    return 0;
}
/*
4 7
20 15 10 17
*/