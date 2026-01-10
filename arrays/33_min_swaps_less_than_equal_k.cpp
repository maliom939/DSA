#include<bits/stdc++.h>
using namespace std;

//Q - Given an array of n positive integers and a number k. Find the minimum number of swaps required to bring all the numbers less than or equal to k together.

// together dosent necessarily mean on left side. we can grp them in b/w also. we just have to make a grp of elems <=k anywhere on the array

// logic - make a window of size=num of elems<=k. now shift this window and find window having most num<=k. num of swaps = size-most num
void minSwap(int arr[], int n, int k){
    int count=0;
    for(int i=0; i<n; i++){
        if(arr[i]<=k){
            count++;
        }
    }
    int window_size = count;// window size = no. of favourable elems.
    
    // find number of elems>k in current window(0:window_size-1)
    int min_swaps;
    for(int i=0; i<window_size; i++){
        if(arr[i]>k){
            min_swaps++;
        }
    }
    // now shift the window till the end. while shifting maintain number of elems > k in that window(non_fav).
    // while shifting window, check new end and old end. if in any window, non favourable elems are least, then thats the window. In this window, we need 'non_fav' amount of swaps to replace the non favourable elems with favourable elems.
    int non_fav = min_swaps;
    for(int i=1; i+window_size-1<n; i++){
        if(arr[i-1]>k){
            non_fav--;
        }
        if(arr[i+window_size-1]>k){
            non_fav++;
        }
        
        min_swaps = min(min_swaps, non_fav);
    }
    
    //return min_swaps;
}


int main(){
    cout<<"Enter n: ";
    int n;
    cin>>n;
    int arr[n];
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int k;
    cout<<"\nEnter K: ";
    cin>>k;
    minSwap(arr, n, k);
    return 0;
}