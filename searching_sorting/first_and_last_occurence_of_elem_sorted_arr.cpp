#include<bits/stdc++.h>
using namespace std;

vector<int> find(int arr[], int n , int x )
{
    int l = 0, r=n-1, mid;
    while(l<=r){// get index of req elem
        mid = (l+r)/2;
        if(arr[mid]<x){
            l = mid+1;
        }
        else if(arr[mid]>x){
            r = mid-1;
        }
        else{
            break;
        }
    }
    vector<int>res;
    if(l>r){
        res.push_back(-1);
        res.push_back(-1);
        return res;
    }
    int i=mid, j=mid;
    while(i>=0 && arr[i]==x){i--;}// travel to the 1st occurence
    while(j<n && arr[j]==x){j++;}// travel to the last occurence
    res.push_back(i+1);
    res.push_back(j-1);
    return res;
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