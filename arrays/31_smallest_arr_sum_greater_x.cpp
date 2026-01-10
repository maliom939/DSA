#include<bits/stdc++.h>
using namespace std;

// Q - Given an array of integers (A[])  and a number x, find the smallest subarray with sum greater than the given value.
// Note: The answer always exists. It is guaranteed that x doesn't exceed the summation of a[i] (from 1 to N).

// use variable partition logic. add elem to curr partition until its sum>x. after this, make the curr partition smaller by reducing the left side of partition
int smallestSubWithSum(int arr[], int n, int x){
    int min_len = n;
    int sum=0;
    int j=0;
    for(int i=0; i<n; i++){
        sum+=arr[i];
        while(sum>x){
            min_len = min(min_len, i-j+1);
            sum-=arr[j];
            j++;
        }
    }
    
    return min_len;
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
    cout<<smallestSubWithSum(arr, n, k);
    //code(arr, n);
    return 0;
}