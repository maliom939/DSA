#include<bits/stdc++.h>
using namespace std;

// Q - find num of inversions. inversion- i<j and arr[i]>arr[j]

// sort like we do in merge sort. count during merging

int merge(int arr[], int lb, int m, int rb){
    int l=lb, r=m+1, k=0;
    int count=0;
    int b[rb-lb+1];
    while(l<=m && r<=rb){
        if(arr[l]<=arr[r]){
            b[k++] = arr[l++];
        }
        else{
            b[k++] = arr[r++];

            count+=m-l+1; // all elems frm lth to mid are greater than rth.
        }
    }
    while(l<=m){
        b[k++] = arr[l++];
    }
    while(r<=rb){
        b[k++] = arr[r++];
    }
    for(int i=0; i<rb-lb+1; i++){
        arr[lb+i] = b[i];
    }
    return count;
}

int num_of_inversions(int arr[], int l, int r){
    if(l<r){
        int m = (l+r)/2;
        int lb = num_of_inversions(arr, l, m);
        int rb = num_of_inversions(arr, m+1, r);
        return merge(arr, l, m, r)+lb+rb;
    }
    return 0;
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"Num of inv: "<<num_of_inversions(arr, 0, n-1);
    return 0;
}