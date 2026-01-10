#include<bits/stdc++.h>
using namespace std;
//Q - You are given an array arr[] of size n. Find the total count of sub-arrays having their sum equal to 0.

// Logic- u know it
int code(int arr[], int n){
    unordered_map<int, int> m;
    int sum=0;
    int count=0;
    m[0]++;
    for(int i=0; i<n; i++){
        sum+=arr[i];
        if(m.find(sum)!=m.end()){
            count+=m[sum];
        }
        m[sum]++;
    }
    return count;
}

int main(){
    // int t;
    // cin>>t;
    // while(t>0){
    //     t--;
    // }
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