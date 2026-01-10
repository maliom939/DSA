#include<bits/stdc++.h>
using namespace std;

// Q -Given an n x n matrix, where every row and column is sorted in non-decreasing order. Print all elements of matrix in sorted order.

typedef pair<int, pair<int, int>> pi;

// store 1st clmn in min heap. then remove top and store the next elem frm the same row as the top in the heap
void sorted(vector<vector<int>> arr, int n, int m){
    priority_queue<pi, vector<pi>, greater<pi>> p;

    for(int i=0; i<n; i++){// insert 1st clmn
        p.push({arr[i][0], {i, 0}});// elem with its row, clmn
    }

    vector<int> res;

    while(!p.empty()){
        pi tmp = p.top();
        p.pop();
        res.push_back(tmp.first);
        if(tmp.second.second+1<m){
            p.push({arr[tmp.second.first][tmp.second.second+1], {tmp.second.first, tmp.second.second+1}});
        }
    }

    cout<<"\nSorted: ";
    for(auto i:res){
        cout<<i<<" ";
    }
}

int main(){
    int n,m;
    cout<<"Enter n, m: ";
    cin>>n>>m;
    vector<vector<int>> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<int> tmp;
        cout<<"\nEnter "<<m<<" elems in row "<< i+1<<" ";
        for(int j=0; j<m; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    //cout<<code(arr, n, m);
    sorted(arr, n, m);
    return 0;
}