#include<bits/stdc++.h>
using namespace std;

int search(vector<int>& arr, int x) {
    int n = arr.size();
    int l = 0, r = n-1;
    while(l<=r){
        int mid = (l+r)/2;
        if(arr[mid]==x){return mid;}
        if(arr[l]<=arr[mid]){// left is sorted
            if(arr[l]<=x && x<arr[mid]){
                r = mid-1;
            }
            else{
                l = mid+1;
            }
        }
        else{
            if(arr[mid]<x && x<=arr[r]){
                l = mid+1;
            }
            else{
                r = mid-1;
            }
        }
    }
    return -1;
}


int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    vector<int>arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}