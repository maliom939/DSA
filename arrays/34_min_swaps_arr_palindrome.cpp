#include<bits/stdc++.h>
using namespace std;

// Q - given an array, find min swaps needed to make array plaindrome USING MERGE OPERATIONS.
// merge - merge adjacent elems by adding them

int min_swaps_arr_palin(int arr[], int n){
    int i=0, j=n-1;
    int min_swaps=0;
    while(i<j){
        if(arr[i]==arr[j]){
            i++;j--;
        }
        else if(arr[i]<arr[j]){
            arr[i+1] = arr[i]+arr[i+1];
            min_swaps++;
            i++;
        }
        else{
            arr[j-1] = arr[j] + arr[j-1];
            min_swaps++;
            j--;
        }
    }
    return min_swaps;
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<min_swaps_arr_palin(arr, n);
    return 0;
}