#include<bits/stdc++.h>
using namespace std;

// Q - Given an array (1<=n<=34), where each elem(-20mil, 20mil). Return number of subsets that have sum in [a,b].
// problem is that 2^34 would cause tle. So we cant directly use the for(i=0, i< (1<<2^n)).

// Logic - split the arr into 2. Thus max n would be 16. 2^16 dosent give tle. So for each half, find sum of all subsets in that half. 
// let x= sum of a subset in 1st half. y= sum of a subset in 2nd half.
// we have to check if x+y lies in [a,b]. So we sort the 2nd subset sum array and use bsearch to find a-x & b-x in it.
// a<=x+y -> a-x<=y. So use lower bound to find an index(l) for y as we need an elem thats >= a-x
// x+y<=b -> y<=b-x. So use upper bound to find an index(r) for y as we need an elem thats <b-x.
// Then we add r-l and not r-l+1 as upper bound returns an ind s.t y < arr[ind] & not y<=arr[ind].

void find_subsets(long long arr[], int s, int e, vector<long long> &sums){
    long long n = e-s+1;
    for(int i=0; i< (1<<n); i++){
        long long tmp_sum = 0;
        int j = s;
        long long x = i;
        while(x){
            int l = x&1;
            if(l){tmp_sum += arr[j];}
            j++;
            x = x>>1;
        }
        sums.push_back(tmp_sum);
    }
}

int l_bound(vector<long long> arr, int k){
    // int l = 0, r= arr.size()-1;
    // while(l<r){
    //     int mid = l + (r-l)/2;
    //     if(arr[l]<k){
    //         l = mid+1;
    //     }
    //     else{
    //         r = mid;
    //     }
    // }
    // if(arr[l]>= k){
    //     return l;
    // }
    // if(arr[r]>=k){
    //     return r;
    // }
    // return -1;

    int low = 0;
    int high = arr.size();
 
    // Till low is less than high
    while (low < high) {
        int mid = low + (high - low) / 2;
 
        // If X is less than or equal
        // to arr[mid], then find in
        // left subarray
        if (k <= arr[mid]) {
            high = mid;
        }
 
        // If X is greater arr[mid]
        // then find in right subarray
        else {
            low = mid + 1;
        }
    }
   
    // if X is greater than arr[n-1]
    if(low < arr.size() && arr[low] < k) {
       low++;
    }
       
    // Return the lower_bound index
    return low;
}

int u_bound(vector<long long> arr, int k){
    // int l = 0, r=arr.size()-1;
    // while(r-l>1){
    //     int mid = l + (r-l)/2;
    //     if(arr[mid]<=k){
    //         l=mid+1;
    //     }
    //     else{
    //         r=mid;
    //     }
    // }
    // if(arr[l]>k){return l;}
    // if(arr[r]>k){return r;}
    // return -1;

    int low = 0;
    int high = arr.size();
 
    // Till low is less than high
    while (low < high) {
        // Find the middle index
       int  mid = low + (high - low) / 2;
 
        // If X is greater than or equal
        // to arr[mid] then find
        // in right subarray
        if (k >= arr[mid]) {
            low = mid + 1;
        }
 
        // If X is less than arr[mid]
        // then find in left subarray
        else {
            high = mid;
        }
    }
   
    // if X is greater than arr[n-1]
    if(low < arr.size() && arr[low] <= k) {
       low++;
    }
 
    // Return the upper_bound index
    return low;
}

int main(){
    int n;
    cin>>n;
    int a, b;
    // cout<<"Enter a,b: ";
    cin>>a>>b;
    long long arr[n];

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    vector<long long> sum1, sum2;
    find_subsets(arr, 0, (n/2)-1, sum1);
    find_subsets(arr, n/2, n-1, sum2);

    sort(sum2.begin(), sum2.end());

    long long res=0;
    for(int i=0; i<sum1.size(); i++){
        int l = lower_bound(sum2.begin(), sum2.end(), a-sum1[i]) - sum2.begin();
        int r = upper_bound(sum2.begin(), sum2.end(), b-sum1[i]) - sum2.begin();
        // int l = l_bound(sum2, a-sum1[i]);
        // int r = u_bound(sum2, b-sum1[i]);
        res += (r-l);
    }
    cout<<res<<endl;
    return 0;
}