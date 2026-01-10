#include<bits/stdc++.h>
using namespace std;

int findMin(vector<int>& arr) {
    int l=0, r = arr.size()-1;
    int n = arr.size();
    while(l<r){
        int mid = l + (r-l)/2;
        if(arr[(n+(mid-1))%n] < arr[mid] && arr[(mid+1)%n] < arr[mid]){// if mid is largest elem
            return arr[mid%n];
        }
        else if(arr[l] > arr[mid]){// if arr[l]>arr[mid], then largest lies in left half
            r = mid-1;
        }
        else{
            l = mid+1;
        }
    }
    return arr[r];
}