#include<bits/stdc++.h>
using namespace std;

// Q - Given an array of size n and a range [a, b]. The task is to partition the array around the range such that array is divided into three parts.
// 1) All elements smaller than a come first.
// 2) All elements in range a to b come next.
// 3) All elements greater than b appear in the end.
// The individual elements of three sets can appear in any order. You are required to return the modified array.


void threeWayPartition(vector<int>& arr,int a, int b)
{
    int n = arr.size();
    int i=0, j=n-1, k=0;
    while(k<=j){
        if(a<=arr[k] && arr[k]<=b){
            k++;
        }
        else if(arr[k]<a){
            swap(arr[i], arr[k]);
            i++;k++;
        }
        else{
            swap(arr[j], arr[k]);
            j--;
        }
    }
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