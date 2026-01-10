//Q- Given an array of integers, sort the array (in descending order) according to count of set bits(1) in binary representation of array elements. If 2 elems have same num(set_bits), then the 1 occuring b4 should be 1st(stable sort)

// Logic - since stable sort, we dont use quicksort

int set_bits(int n){
    int cnt = 0;
    for(int i=0; i<=23; i++){
        if((n & 1<<i) > 0){
            cnt++;
        }
    }
    return cnt;
}

// sort acc to pair.first which has num of set bits. .second has the number itself
void merge(pair<int, int> arr[], int l, int m, int r){
    pair<int, int> b[r-l+1];
    int k=0, lb=l, rb=m+1;
    while(lb<=m && rb<=r){
        if(arr[lb].first>=arr[rb].first){
            b[k++] = arr[lb++];
        }
        else{
            b[k++] = arr[rb++];
        }
    }
    
    while(lb<=m){
        b[k++] = arr[lb++];
    }
    while(rb<=r){
        b[k++] = arr[rb++];
    }
    
    for(k=0; k<r-l+1; k++){
        arr[l+k] = b[k];
    }
}

void merge_sort(pair<int, int> arr[], int l, int r){
    if(l<r){
        int mid = l + (r-l)/2;
        merge_sort(arr, l, mid);
        merge_sort(arr, mid+1, r);
        merge(arr, l, mid, r);
    }
}


void sortBySetBitCount(int arr[], int n)
{
    pair<int, int> a[n];
    
    for(int i=0; i<n; i++){
        a[i].first = set_bits(arr[i]);
        a[i].second = arr[i];
        // arr[i] = set_bits(arr[i]);
    }
    
    merge_sort(a, 0, n-1);
    
    for(int i=0; i<n; i++){
        arr[i] = a[i].second;
    }
}