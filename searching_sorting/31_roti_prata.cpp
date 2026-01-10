#include<bits/stdc++.h>
using namespace std;

// Q - want to get p parathas. we are given array of cooks. Each cook has a rank(1-8). Each cook(rank r) takes r time for 1st paratha, 2r for 2nd, 3r for 3rd ans so on.
// Find min time taken.

// 1st sort the arr
// Use bsearch to find time. l = smallest elem(arr[0]), r=time taken by quickest cook(in arr[0]). Let its rank be a. then time taken to develop p parathas by a cook of rank a = a*(1+2+3+..p) = a*(p(p+1))/2

// Given time(mid), we have to find how many parathas can cook[i] can make. Let its rank=a. Then let n represent how many parathas it can make in time t.-> a(1+2+3+..n) <= t. -> a(n(n+1)/2) <=t. So we just solve this for every cook and add the parathas it can make to total_parat.
// After finding total_parat we check total_parat>=req_parathas. If its >=, then mid is a possible soln and we check left subpart(r=mid) to find even a smaller time.
// else search right subpart(l=mid+1).
unsigned long long soln(unsigned long long x){
    unsigned long long a1 = -1 + sqrt(1 + 4*x);
    a1/=2;
    return a1;
}

bool possible(int arr[], int l, int p, unsigned long long mid){
    unsigned long long total_parat = 0;
    for(int i=0; i<l; i++){
        int k = soln((2*mid)/arr[i]);;
        total_parat += k;
        // cout<<arr[i]<<": "<<k<<endl;
        
    }

    return total_parat>=p;
}

unsigned long long code(int arr[], int n, int p){
    unsigned long long l = INT_MAX, r = INT_MIN;
    sort(arr, arr+n);
    l = arr[0];
    r = arr[0] * (p*(p+1))/2;

    unsigned long long res = r;
    while(l<r){
        unsigned long long mid = l + (r-l)/2;
        if(possible(arr, n, p, mid)){
            // cout<<"Mid: "<<mid<<endl<<endl; 
            r = mid;
            res = mid;
        }
        else{
            l = mid+1;
        }
    }
    return res;
}

int main(){
    int t;
    cin>>t;
    while(t>0){
        t--;
        int k;
        // cout<<"\nEnter k: ";
        cin>>k;
        int n;
        //cout<<"Enter n: ";
        cin>>n;
        int arr[n];
        //cout<<"Enter array elems: ";
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }
        
        cout<<code(arr, n, k)<<endl;
    }
    
    //code(arr, n);
    return 0;
}

// 1 10 4 1 2 3 4
