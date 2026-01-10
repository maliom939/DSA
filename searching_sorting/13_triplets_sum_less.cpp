//Q - Given an array arr[] of distinct integers of size N and a value sum, the task is to find the count of triplets (i, j, k), having (i<j<k) with the sum of (arr[i] + arr[j] + arr[k]) smaller than the given value sum.

// Logic - sort arr. select 1st elem. Then choose ends of right subarr. 
// If sum of chosen elem<target, then rest of elems b/w ends also have sum<k. So add k-j. Inc j
// If sum>=target, dcr k.
long long countTriplets(long long arr[], int n, long long target){
    sort(arr, arr+n);
    
    long long res = 0;
    for(int i=0; i<n-2; i++){
        int t = target-arr[i];
        int j = i+1, k=n-1;
        while(j<k){
            if(arr[j]+arr[k]<t){
                res+= k-j;
                j++;
            }
            else{
                k--;
            }
        }
    }
    return res;
}