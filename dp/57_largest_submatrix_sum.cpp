#include<bits/stdc++.h>
using namespace std;

// Q - Given a 2D matrix M of dimensions RxC. Find the maximum sum subarray in it.

int kadane(vector<int> arr, int &l, int &r){
    int glob_sum=INT_MIN, curr_sum=0;
    for(int i=0; i<arr.size(); i++){
        curr_sum += arr[i];
        if(glob_sum<curr_sum){
            glob_sum = curr_sum;
            r = i;
        }

        if(curr_sum<0){
            curr_sum=0;
        }
    }
    curr_sum=0;l=r;
    for(int i=r; i>=0; i--){
        if(curr_sum==glob_sum){
            break;
        }
        curr_sum+=arr[i];
        l=i;
    }
    return glob_sum;
}

// for each row i, we consider i as starting point and store it in tmp. find its max sum using kadane's
    // then add elems of next row to tmp and repeat the process of finding max sum
    // thus we add all rows frm i:n into tmp and chk for max sum
// repeat the abv process but frm rows i+1:n
int code(vector<vector<int>> arr, int n, int m){
    int glob_sum=INT_MIN, l=0, r=0, d=0, u=0;
    for(int i=0; i<n; i++){
        int k=i;
        vector<int> tmp(m, 0);
        // tmp = arr[k];
        int lx=0, rx=0;
        while(k<n){
            for(int j=0; j<m; j++){
                tmp[j] += arr[k][j];
            }
            int curr_sum = kadane(tmp, lx, rx);
            if(glob_sum<curr_sum){
                glob_sum = curr_sum;
                l = lx;
                r = rx;
                d=k;
                u=i;
            }
            k++;
        }
    }

    for(int i=u; i<=d; i++){
        for(int j=l; j<=r; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<"\n";
    }
    return glob_sum;
}

int main(){
    int n,m;
    cout<<"Enter n, m: ";
    cin>>n>>m;
    vector<vector<int>> arr;
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<int> tmp;
        cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
        for(int j=0; j<m; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    cout<<code(arr, n, m);

    // vector<int> arr;
    // int n;
    // cin>>n;
    // cout<<"Enter elems: ";
    // for(int i=0; i<n; i++){
    //     int x;
    //     cin>>x;
    //     arr.push_back(x);
    // }

    // int l,r;
    // int sum= kadane(arr, l, r);
    // cout<<sum<<" l: "<<l<<" r:"<<r<<endl;
    //code(arr, n, m);
    return 0;
}