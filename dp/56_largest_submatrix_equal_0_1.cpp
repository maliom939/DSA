#include<bits/stdc++.h>
using namespace std;

// Q - Given a binary matrix. The problem is to find the largest area rectangular sub-matrix with equal number of 1’s and 0’s.

// find largest subarr with sum 0. 0's replaced by -1 and 1's by 1
void arr_sum_0(vector<int> arr, int &l, int &r){
    int curr_sum=0;
    r = -1,l=-1;
    unordered_map<int, int> m;
    m[0] = -1;

    for(int i=0; i<arr.size(); i++){
        curr_sum += arr[i];
        if(m.find(curr_sum)!=m.end()){
            if(r-l < i-m[curr_sum]){
                l = m[curr_sum];
                r = i;
            }
        }
        else{
            m[curr_sum] = i;
        }
    }
    l++;
}

// 0-> -1 and 1-> 1. then find subarr with sum 0
// for each row i, we consider i as starting point and store it in tmp. chk if it has subarr of sum 0. 
    // then add elems of next row to tmp and repeat the process of subarr of sum 0
    // thus we add all rows frm i:n into tmp and chk for subarr of sum 0
// repeat the abv process but frm rows i+1:n
int code(vector<vector<int>> arr, int n, int m){
    int l=0, r=-1, u=0, d=0;
    for(int i=0; i<n; i++){
        int k=i;
        vector<int> tmp(m, 0);
        while(k<n){
            for(int j=0; j<m; j++){
                tmp[j] += arr[k][j]==1?1:-1;
            }
            int l_tmp, r_tmp;
            arr_sum_0(tmp, l_tmp, r_tmp);
            // l_tmp++;
            if(r_tmp!=-1){
                if((r-l+1)*(d-u+1) < (r_tmp-l_tmp+1) * (k-i+1)){
                    l = l_tmp;
                    r = r_tmp;
                    d = k;
                    u = i;
                }
            }
            k++;
        }
    }

    return (r-l+1)*(d-u+1);
}

int main(){
    int n,m;
    //cout<<"Enter n, m: ";
    cin>>n>>m;
    vector<vector<int>> arr;
    //cout<<"Enter array elems: ";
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
    cout<<code(arr, n, m);
    //code(arr, n, m);
    return 0;
}