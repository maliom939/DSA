#include<bits/stdc++.h>
using namespace std;

// Q - Given an array containing n integers. The problem is to find the sum of the elements of the contiguous subarray having the smallest(minimum) sum.

// Use kadane's algo and switch signs. then find max. reverse sign of max
int code(int arr[], int n){
    int glob_sum = INT_MIN, sum=0;
    for(int i=0; i<n; i++){
        sum -= arr[i];
        if(glob_sum<sum){
            glob_sum = sum;
        }

        if(sum<0){
            sum=0;
        }
    }
    return -glob_sum;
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
    cout<<code(arr, n);
    //code(arr, n);
    return 0;
}