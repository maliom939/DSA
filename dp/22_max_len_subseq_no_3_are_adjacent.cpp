#include<bits/stdc++.h>
using namespace std;

// Q - Given a sequence of positive numbers, find the maximum sum that can be formed which has no three consecutive elements present.

int code(int arr[], int n){
    int sum[n];

    if(n>=1){
        sum[0] = arr[0];
    }
    if(n>=2){
        sum[1] = arr[0]+arr[1];
    }
    if(n>2){
        sum[2] = max(arr[0]+arr[1], max(arr[0]+arr[2], arr[1]+arr[2]));
    }

    // Process rest of the elements
    // We have three cases
    // 1) Exclude arr[i], i.e., sum[i] = sum[i-1]
    // 2) Exclude arr[i-1], i.e., sum[i] = sum[i-2] + arr[i]
    // 3) Exclude arr[i-2], i.e., sum[i-3] + arr[i] + arr[i-1]

    for(int i=3; i<n; i++){
        sum[i] = max(sum[i-1], max(sum[i-2]+arr[i], sum[i-3]+arr[i-1]+arr[i]));
    }
    return sum[n-1];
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