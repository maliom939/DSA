#include<bits/stdc++.h>
using namespace std;

void code(vector<vector<int>> arr, int n, int m){
    // unordered_set<int> s;
    // for(int i=0; i<m; i++){
    //     s.insert(arr[0][i]);
    // }

    // for(int i=1; i<n; i++){
    //     for(int j=0; j<m; j++){

    //     }
    // }

    unordered_map<int, int> s;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(s[arr[i][j]]+1==i+1){
                s[arr[i][j]]++;
            }
        }
    }
    cout<<"\nCommon elems: ";
    for(auto i:s){
        if(i.second==n){
            cout<<i.first<<" ";
        }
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
        cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
        for(int j=0; j<m; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    //cout<<code(arr, n, m);
    code(arr, n, m);
    return 0;
}