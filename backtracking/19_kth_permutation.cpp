#include<bits/stdc++.h>
using namespace std;

// Q - given K, find kth permutation for n digits

// logic - 1st num = floor(k/(n-1)!). then k = k%((n-1)!)
// 2nd num = floor(k/(n-2)!). then k = k%((n-2)!)
// do this for n-1 num
int get_int(bool visit[], int k, int n){
    int cnt=0;
    for(int i=0; i<n; i++){
        if(!visit[i]){
            if(cnt==k){
                return i+1;
            }
            cnt++;
        }
    }
}

string kth_perm(int n, long long k){
    k--;

    long long fact=1;
    for(int i=1; i<=n-1; i++){
        fact *= i;}
    
    bool visit[n] = {0};

    string res = "";
    for(int i=n-1; i>=1; i--){
        int ind = k/fact;

        int elem = get_int(visit, ind, n);
        visit[elem-1] = 1;
        res += to_string(elem) + " ";
        k = k%fact;
        fact = fact/i;
    }

    for(int i=0; i<n; i++){
        if(!visit[i]){
            res += to_string(i+1);
        }
    }
    return res;
}

int main(){
    int n;
    cin>>n;
    long long k;
    cin>>k;
    cout<<"\nPermutation: "<<kth_perm(n,k)<<endl;
    return 0;
}