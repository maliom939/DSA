#include<bits/stdc++.h>
using namespace std;

int kthElement(int arr1[], int arr2[], int n, int m, int k)
{
    // NAIVE APPROACH - O(N)

    // int curr=0;
    // int i=0, j=0;
    // while(i<n && j<m){
    //     curr++;
    //     if(arr1[i]<=arr2[j]){
    //         if(curr==k){
    //             return arr1[i];
    //         }
    //         i++;
    //     }
    //     else{
    //         if(curr==k){
    //             return arr2[j];
    //         }
    //         j++;
    //     }
    // }
    // if(i==n){
    //     return arr2[j+(k-curr-1)];
    // }
    // return arr1[i+k-curr-1];
    
    if(n>m){
        return kthElement(arr2, arr1, m, n, k);
    }
    // arr1 is always <= than arr2

    int low = max(0, k-m); // if we select low=0 and k>m, then if mid=0, then split of arr2 will have k elems(>m). Thus if k>m, then low shouldnt be 0. We'll have to select something to keep num(split of arr2<=m).
    int high = min(k, n); // if k>n, we cant choose high as k.
    int split = (high+low)/2;
    
    int l1, l2, r1, r2;
    while(true){
        l1 = split>=0?arr1[split]:INT_MIN;
        l2 = k-1-split-1>=0?arr2[k-1-split-1]:INT_MIN;
        
        r1 = split+1<n?arr1[split+1]:INT_MAX;
        r2 = k-split-1<m?arr2[k-split-1]:INT_MAX;
        
        if(l1>r2){
            split--;
        }
        else if(l2>r1){
            split++;
        }
        else{
            return max(l1, l2);
        }
    }
    
    return max(l1, l2);
}