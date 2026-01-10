//Q - find number of inversions. inversion - a[i]>a[j] & i<j

// use the merge sort technique
long long merge(long long arr[], long long lb, long long mid, long long rb){
    long long res = 0;
    long long l = lb, r = mid+1;
    long long b[rb-lb+1];
    long long k=0;
    
    while(l<=mid && r<=rb){
        if(arr[l]<=arr[r]){
            res += r-mid-1;// if arr[l]<=arr[r], then all elems b4 r are less than arr[l]. Thus add to res
            b[k] = arr[l++];
        }
        else{
            b[k] = arr[r++];
        }
        k++;
    }
    
    while(l<=mid){
        res += rb-mid;
        b[k++] = arr[l++];
    }
    while(r<=rb){
        b[k++] = arr[r++];
    }
    
    for(int i=0; i<k; i++){
        arr[lb+i] = b[i];
    }
    return res;
}

long long merge_srt(long long arr[], int l, int r){
    if(l<r){
        long long mid = l + (r-l)/2;
        long long res = 0;
        res += merge_srt(arr, l, mid);
        res += merge_srt(arr, mid+1, r);
        res += merge(arr, l, mid, r);
        return res;
    }
    return 0;
}

long long int inversionCount(long long arr[], long long n)
{
    long long int ans=0;
    ans = merge_srt(arr, 0, n-1);
    return ans;
}