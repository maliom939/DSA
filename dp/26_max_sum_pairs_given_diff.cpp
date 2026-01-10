#include<bits/stdc++.h>
using namespace std;

// Q - Given an array of integers arr[] and a number K.You can pair two numbers of the array if the difference between them is strictly less than K. The task is to find the maximum possible sum of such disjoint pairs. The Sum of P pairs is the sum of all 2P numbers of pairs.

// we used a greedy approach here. sort the array, and start frm back. make pairs of i, i+1th elem if diff <k and then do i=i-2. if diff>=k, then do i-- 
int maxSumPairWithDifferenceLessThanK(int arr[], int n, int k)
{
    sort(arr, arr+n);
    int curr = arr[n-1];
    int i=n-2;
    int sum=0;
    while(i>=0){
        if(curr-arr[i]<k){// pair of curr, ith elem is possible
            sum += curr + arr[i];
            i--;
            if(i>=1){// set curr to i-1th elem and then do i-=2
                curr = arr[i];
                i--;
            }
            else{// if i<1, then i=0. thus we cant make pair with only 1 elem
                break;
            }
        }
        else{// if pair not possible, set curr to ith elem and do i-- so that next elem might be able to make pair.
            curr = arr[i];
            i--;
        }
        
    }
    return sum;
}