#include<bits/stdc++.h>
using namespace std;
// Q - given an arr and k, return if we can divide it into k subsets, where each subset has equal sum

// Brute force - let each elem be in each of the k subsets. When we reach end, check if sum of each subset == sum or not. If it is, then return true
// Time - O(k^n)

// bool travel(int a[], int n, int k, int s, int i, vector<int> sums){
//     if(i==n){
//         for(auto j: sums){
//             if(j!=s){
//                 return false;
//             }
//         }
//         return true;
//     }
    
//     for(int j=0; j<k; j++){
//         if(sums[j]+a[i]<=s){
//             sums[j] += a[i];
//             if(travel(a, n, k, s, i+1, sums)){
//                 return true;
//             }
//             sums[j] -= a[i];
//         }
//     }
//     return false;
// }




// Better soln
// logic- maintain a used array that tells if ith elem is used or not.
// get a subset frm unused num whoose sum == arr_sum/k. When we get this, all the elems of this subset would be marked as used. Then again find another subset whoose sum == arr_sum/k.
// This is done till subsets_remained == 1

bool travel(int a[], int n, int req_s, bool used[], int sum, int subsets_remained){
    if(subsets_remained==1){// if only 1 subset is remained, then all its prev subsets have sum == arr_sum/k. So the unused elems that would make up this remaining subset would also have sum == arr_sum/k
        return true;
    }
    if(req_s == sum){// if curr subset has sum == arr_sum/k, then check for another subset. For new subset, initial sum=0, subset_remained-- 
        return travel(a, n, req_s, used, 0, subsets_remained-1);
    }
    for(int j=0; j<n; j++){
        if(!used[j] && sum+a[j]<=req_s){// for all unused elems, try including them in curr subset
            used[j] = 1;
            bool tmp = travel(a, n, req_s, used, sum+a[j], subsets_remained);
            if(tmp){return true;}
            used[j] = 0;
        }
    }
    return false;
}

bool isKPartitionPossible(int a[], int n, int k){
    int sum = 0;
    for(int i=0; i<n; i++){
        sum+=a[i];
    }
    if(n<k || sum%k!=0){return false;}

    //brute force
    // vector<int> sums(k, 0);
    // bool ans = travel(a, n, k, sum/k, 0, sums);
    // return ans;

    //better algo
    bool used[n] = {0};
    bool ans = travel(a, n, sum/k, used, 0, k);
    return ans;
}