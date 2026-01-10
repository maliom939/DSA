#include<bits/stdc++.h>
using namespace std;

bool dist_possible(int arr[], int n, int m, int d){
    int cows=1;
    int prev=arr[0];
    for(int i=1; i<n; i++){
        if(arr[i]-prev>=d){
            prev = arr[i];
            cows++;
        }
    }

    if(cows>=m){return true;}
    return false;
}

int code(int arr[], int n, int m){
    sort(arr, arr+n);

    int l = 1, r = arr[n-1]-arr[0];

    int res = INT_MAX;
    while(l<=r){
        int mid = l + (r-l)/2;
        if(dist_possible(arr, n, m, mid)){
            res = mid;
            l = mid+1;
        }
        else{
            r = mid-1;
        }
    }

    return res;
}

int main(){
    int t;
    cin>>t;
    while (t--){
        int n,k;
        // cout<<"Enter n, k: ";
        cin>>n>>k;
        int arr[n];
        // cout<<"Enter array elems: ";
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }
        // cout<<"\nMax Dist: ";
        cout<<code(arr, n, k)<<endl;
    }

    return 0;
}