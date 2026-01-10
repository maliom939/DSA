#include<bits/stdc++.h>
using namespace std;

struct job{
    int s, e, p;
};

static bool comp(job a, job b){
    return a.e <= b.e;
}

int bsearch(job arr[], int i){// find jth job for job i
    int l = 0, r = i-1;

    int max_profit_ind = l;

    while(l<=r){
        int mid = l + (r-l)/2;
        if(arr[mid].e <= arr[i].s){// if no overlap
            if(arr[mid+1].e <= arr[i].s){// if mid is req elem and mid+1 dosent overlap with i, then mid+1 might be possible soln
                l = mid+1;
            }
            else{// if mid+1 does overlap, then mid is the last non overlapping job
                return mid;
            }
        }
        else{
            r = mid-1;
        }
    }
    return -1;
}

// logic - sort acc to end. Then try dynamic programming approach.
// for each i, frm i-1 to 0, find the j'th job that dosent overlap with ith job. Since max profit for jth job would be calculated, max_prof for ith job = max(job_sum[i], job_sum[])

// to optimise algo, use bsearch to find jth job
int code(job arr[], int n){
    sort(arr, arr+n, comp);
    int job_sum[n];

    job_sum[0] = arr[0].p;

    int max_sum = job_sum[0];

    for(int i=1; i<n; i++){
        // job_sum[i] = max(arr[i].p, job_sum[i-1]);
        // for(int j=i-1; j>=0; j--){ // frm end search for jth job which dosent overlap. We find frm i-1 as there are high chances of finding max_prof[j]
        //     if(arr[j].e<=arr[i].s){
        //         job_sum[i] = max(job_sum[i], job_sum[j]+arr[i].p);
        //         break;
        //     }
        // }

        int j = bsearch(arr, i);
        if(j==-1){
            job_sum[i] = max(arr[i].p, job_sum[i-1]);
        }
        else{
            job_sum[i] = max(arr[i].p+job_sum[j], job_sum[i-1]);
        }
        max_sum = max(max_sum, job_sum[i]);
    }

    return max_sum;
}

int main(){
    // int t;
    // cin>>t;
    // while(t>0){
    //     t--;
    // }
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    job arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        job tmp;
        cin>>tmp.s>>tmp.e>>tmp.p;
        arr[i] = tmp;
    }

    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    cout<<code(arr, n);
    //code(arr, n);
    return 0;
}

// 4
// 1 2 50 3 5 20 6 19 100 2 100 200