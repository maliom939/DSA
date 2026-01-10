#include<bits/stdc++.h>
using namespace std;

// Q - Given N jobs where every job is represented by following three elements of it.
// Start Time
// Finish Time
// Profit or Value Associated (>= 0)
//Find the maximum profit subset of jobs such that no two jobs in the subset overlap. 


struct job{
    int start, end, prof;
};

bool compare(const job &a, const job &b){
    return a.start<=b.start;
}


// sort the array. the for every job, find check jobs having their ends b4 curr jobs start. add the dp of these jobs to curr jobs prof. dp[i]- max prof that can be earned using ith elem
// O(n^2),O(N) 
int code(job arr[], int n){
    sort(arr, arr+n, compare);
    int dp[n];
    // memset(dp, 0, sizeof(dp));
    dp[0] = arr[0].prof;
    int max_res = arr[0].prof;

    for(int i=1; i<n; i++){
        dp[i] = arr[i].prof;
        for(int j=0; j<i; j++){
            if(arr[j].end<=arr[i].start){
                dp[i] = max(dp[i], dp[j]+arr[i].prof);
            }
        }
        max_res = max(max_res, dp[i]);
    }
    return max_res;
}

typedef pair<int, pair<int, int>> p;

bool compare_pair(const p &a, const p &b){
    return a.first< b.first && a.second.first<b.second.first;
}

bool comparator(p a, p b){
    return b.second.first<=a.first;
}

// we can do the same algo in O(Nlogn) by using binary search for finding last elem having its end<=curr jobs start. then we add dp[this elem] to curr jobs dp
int search(p arr[], int end){
    p elem = arr[end];
    int l = 0, h = end-1, res = 0;
    while(l<=h){
        int mid = l + (h-l)/2;
        if(arr[mid].second.first<= elem.first){
            res = mid;
            if(mid+1<end && arr[mid+1].second.first<=elem.first){
                l = mid+1;
            }
            else{
                return res;
            }
            // res = mid;
            
        }
        else{
            h = mid-1;
        }
    }
    return -1;
}

int best_code(p arr[], int n){
    sort(arr, arr+n, compare_pair);
    int dp[n];
    // memset(dp, 0, sizeof(dp));
    dp[0] = arr[0].second.second;
    int max_res = arr[0].second.second;

    for(int i=1; i<n; i++){
        dp[i] = arr[i].second.second;
        int k = search(arr, i);
        if(k==-1){continue;}

        // int it = upper_bound(arr, arr+i-1, arr[i], comparator) - arr - 1;
        dp[i] = max(dp[i], dp[k] + arr[i].second.second);

        // for(int j=0; j<i; j++){
        //     if(arr[j].end<=arr[i].start){
        //         dp[i] = max(dp[i], dp[j]+arr[i].second.second);
        //     }
        // }
        max_res = max(max_res, dp[i]);
    }
    return max_res;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    // job arr[n];
    // //cout<<"Enter array elems: ";
    // for(int i=0; i<n; i++){
    //     int s,e,p;
    //     cin>>s>>e>>p;
    //     arr[i].start = s;
    //     arr[i].end = e;
    //     arr[i].prof = p;
    // }
    p arr2[n];
    for(int i=0; i<n; i++){
        int s,e,p;
        cin>>s>>e>>p;
        arr2[i].first = s;
        arr2[i].second.first = e;
        arr2[i].second.second = p;
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    cout<<best_code(arr2, n);
    //code(arr, n);
    return 0;
}