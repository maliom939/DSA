#include<bits/stdc++.h>
using namespace std;

//Given an array A[ ] of positive integers of size N, where each value represents the number of chocolates in a packet. Each packet can have a variable number of chocolates. There are M students, the task is to distribute chocolate packets among M students such that :
// 1. Each student gets exactly one packet.
// 2. The difference between maximum number of chocolates given to a student and minimum number of chocolates given to a student is minimum.


// sort the array and find the min diff of each partition
long long findMinDiff(vector<long long> a, long long n, long long m){
    //code
        sort(a.begin(), a.end());
        long long min_diff = INT_MAX;
        for(int i=0; i+m-1<n; i++){
            min_diff = min(min_diff, a[i+m-1]-a[i]);
        }
        return min_diff;
    }   

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    vector<long long>arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        long long x;
        cin>>x;
        arr.push_back(x);
    }
    int k;
    cout<<"\nEnter k: ";
    cin>>k;
    cout<<findMinDiff(arr, n, k);
    //code(arr, n);
    return 0;
}