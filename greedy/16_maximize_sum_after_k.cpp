#include<bits/stdc++.h>
using namespace std;

// Q - Given an array of integers of size N and a number K., Your must modify array arr[] exactly K number of times. Here modify array means in each operation you can replace any array element either arr[i] by -arr[i] or -arr[i] by arr[i]. You need to perform this operation in such a way that after K operations, the sum of the array must be maximum.

//logic - sort arr, start frm left. If -ive and k>0, make it pos. If all elems are cnvrted and k>0, then check if k is even or odd. If its odd then we turn the min_elem -ive (we are basically switching the min's sign k times)
long long int maximizeSum(long long int a[], int n, int k){
    sort(a, a+n);
    
    long long int s=0;
    int i=0;
    long long int min_elem = INT_MAX;
    while(i<n && a[i]<0 && k>0){
        a[i] = -a[i];
        k--;
        
        s+= a[i];
        min_elem = min(min_elem, a[i]);
        i++;
    }
    
    while(i<n){
        min_elem = min(min_elem, a[i]);
        s += a[i];
        i++;
    }
    
    if(k%2!=0){
        s -= 2*min_elem;
    }
    return s;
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