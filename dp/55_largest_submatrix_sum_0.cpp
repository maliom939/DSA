#include<bits/stdc++.h>
using namespace std;

// Q - Given a 2D matrix, find the largest rectangular sub-matrix whose sum is 0. for example consider the following N x M input matrix 

// arr_sum_0 find largest subarr with sum 0
void arr_sum_0(vector<int> arr, int &l, int &r){
    unordered_map<int, int> m;
    m[0] = -1;
    int curr_sum=0;
    r=-1;

    int l_tmp, r_tmp=-1;

    for(int i=0; i<arr.size(); i++){
        curr_sum+=arr[i];
        if(m.find(curr_sum) != m.end()){
            if(r==-1){
                l = m[curr_sum];
                r = i;
            }
            else{
                if(r-l< i-m[curr_sum]){
                    l = m[curr_sum];
                    r = i;
                }
            }
        }
        else{
            m[curr_sum] = i;
        }
    }
    // if(l==-1){
    //     l++;
    // }
    l++;
}

// for each row i, we consider i as starting point and store it in tmp. chk if it has subarr of sum 0. 
    // then add elems of next row to tmp and repeat the process of subarr of sum 0
    // thus we add all rows frm i:n into tmp and chk for subarr of sum 0
// repeat the abv process but frm rows i+1:n
void code(vector<vector<int>> arr, int n, int m){
    int l,r=-1,d,u;

    for(int i=0; i<n; i++){
        vector<int> tmp(m,0);
        int k=i;
        while(k<n){
            for(int j=0; j<m; j++){
                tmp[j] += arr[k][j];
            }
            int l_tmp, r_tmp;
            arr_sum_0(tmp, l_tmp, r_tmp);
            if(r_tmp!=-1){
                if(r==-1){
                    l = l_tmp;
                    r = r_tmp;
                    u = i;
                    d = k;
                }
                else{
                    int size = (r-l+1) * (d-u+1);
                    int size_tmp = (r_tmp-l_tmp+1) * (k-i+1);
                    if(size < size_tmp){
                        l = l_tmp;
                        r = r_tmp;
                        u = i;
                        d = k;
                    }
                }
            }
            k++;
        }
    }
    cout<<"\nsubmatrix\n";
    for(int i=u; i<=d; i++){
        for(int j=l; j<=r; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<"\n";
    }
}

int main(){
    int n,m;
    //cout<<"Enter n, m: ";
    cin>>n>>m;
    vector<vector<int>> arr;
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<int> tmp;
        //cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
        for(int j=0; j<m; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    // cout<<code(arr, n, m);
    code(arr, n, m);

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
    // arr_sum_0(arr, l, r);
    // if(l<=r){
    //     cout<<"\nsubarr: ";
    //     for(int i=l; i<=r; i++){
    //         cout<<arr[i]<<" ";
    //     }
    // }
    // else{
    //     cout<<"\ndosent have subarr of sum 0";
    // }
    return 0;
}