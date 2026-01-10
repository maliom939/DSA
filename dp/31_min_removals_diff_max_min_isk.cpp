#include<bits/stdc++.h>
using namespace std;

// Q - Given N integers and K, find the minimum number of elements that should be removed, such that Amax-Amin<=K. After the removal of elements, Amax and Amin is considered among the remaining elements. 

// dp algo - either remove smaller elem, or larger elem and recurse
int travel(int arr[], int n, int s, int e, int k, vector<vector<int>> &dp){
    if(s>=e){
        return 0;
    }

    if(dp[s][e]>0){
        return dp[s][e];
    }

    if(arr[e]-arr[s]<=k){
        return 0;
    }
    int s1 = travel(arr, n, s+1, e, k, dp); // remove smaller elem
    int s2 = travel(arr, n, s, e-1, k, dp); // remove larger elem
    // int s3 = travel(arr, n, s+1, e-1, k, dp);

    // dp[s][e] = min(min(s1,s2)+1, s3+2);
    dp[s][e] = min(s1, s2)+1; // add 1 as the cost for removing either smaller or larger elem
    return dp[s][e];
}


int dp_algo(int arr[], int n, int k){
    sort(arr, arr+n);
    int i;
    for(i=1; i<n; i++){
        if(arr[i]-arr[i-1]<=k){
            break;
        }
    }
    if(i>=n){return -1;}
    vector<vector<int>> dp;

    for(int i=0; i<n; i++){
        vector<int> tmp;
        for(int j=0; j<n; j++){
            tmp.push_back(0);
        }
        dp.push_back(tmp);
    }

    return travel(arr, n, 0, n-1, k, dp);
}


int binary_srch(int arr[], int n, int k, int i){
    int l=i+1, h=n-1, ind=-1;
    while(l<h){
        int mid = l + (h-l)/2;
        if(arr[mid]-arr[i]<=k){
            ind = mid;
            l = mid+1;
        }
        else{
            h = mid;
        }
    }
    return ind;
}

// for every elem, find arr[i]+k. arr[i]+k - arr[i] = k.
// if arr[i]+k dosent exist, find the largest elem smaller than it 
int binary_srch_soln(int arr[], int n, int k){
    int res=n-1;
    sort(arr, arr+n);
    for(int i=0; i<n; i++){
        int j = upper_bound(arr+i, arr+n, arr[i]+k) - arr - 1;
        // upper bound - return iterator to largest elem > arr[i]+k. subtract arr to get index.
        // subtract 1 to get index of elem <=arr[i]+k
        res = min(res, n-(j-i+1)); // i:j is the subarr. rest elems have to be removed
    }
    return res;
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
    int k;
    cout<<"\nEnter k: ";
    cin>>k;
    cout<<binary_srch_soln(arr, n, k);
    //code(arr, n);
    return 0;
}