#include<bits/stdc++.h>
using namespace std;

// Q - Given an array arr[] denoting heights of N towers and a positive integer K, you have to modify the height of each tower either by increasing or decreasing them by K only once. After modifying, height should be a non-negative integer. Find out what could be the possible minimum difference of the height of shortest and longest towers after you have modified each tower.

int getMinDiff(int arr[], int n, int k) {
    sort(arr, arr+n);
    
    // divide the array using a partition. left part has all max elem, right part has all min elems.(max means arr[i]+k, min-arr[i]-k).
    // loop the partition frm 1 to n-1.
    // in a partition, we consider the min(max of 0th elem(a[0]+k) and min of curr partition) as a lower limit and max(max of elem b4 curr_partition (arr[i-1]+k) and min of last elem).
    int up, down, min_diff=arr[n-1]-arr[0];
    for(int i=1; i<n; i++){
        if(arr[i]-k>=0){// partition start when 
            down = min(arr[0]+k, arr[i]-k);
            up = max(arr[i-1]+k, arr[n-1]-k);
            min_diff = min(up-down, min_diff);
        }  
    }
    return min_diff;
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
    cout<<getMinDiff(arr, n, k);
    //code(arr, n);
    return 0;
}