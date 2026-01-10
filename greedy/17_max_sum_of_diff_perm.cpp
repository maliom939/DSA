#include<bits/stdc++.h>
using namespace std;

// Q - Given an array, we need to find the maximum sum of absolute difference of any permutation of the given array.
// Find the max sum obtainable by adding up diff of adj elems. Can use various perms of given arr

// Choose smallest and largest elem and continue
int code(int arr[], int n){
    sort(arr, arr+n);
    int s=0;
    int i=0, j=n-1;

    while(i<j){
        s+= abs(arr[i]-arr[j]);
        i++;
        if(i<j){
            s+= abs(arr[i]-arr[j]);
            j--;
        }
    }
    s+=abs(arr[0]-arr[j]);
    return s;
}

int main(){
    int n;
    cout<<"Enter n: ";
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