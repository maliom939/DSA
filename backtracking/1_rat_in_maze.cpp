#include<bits/stdc++.h>
using namespace std;

int x[4] = {1, 0, 0, -1};
int y[4] = {0, -1, 1, 0};
string dir = "DLRU";

bool in_bound(int i, int j, int m, int n){
    if(i<0 || j<0 || i>=m || j>=n){return false;}
    return true;
}
vector<string> res;

void code(vector<vector<int>> &arr, int a, int b, string path){
    if(a==arr.size()-1 && b==arr[0].size()-1){
        res.push_back(path);
        return;
    }
    
    arr[a][b] = -1;// mark as visited
    for(int k=0; k<4; k++){
        int i = a+x[k], j = b+y[k];
        
        if(in_bound(i,j, arr.size(), arr[0].size()) && arr[i][j]==1){
            code(arr, i, j, path+dir[k]);
        }
        
    }
    arr[a][b]=1;// unmark when we return
}

vector<string> findPath(vector<vector<int>> &m, int n) {
    string path = "";
    vector<string> tmp;
    if(m[0][0]==0){tmp.push_back("-1"); return tmp;}
    
    code(m, 0, 0, path);
    if(res.size()==0){res.push_back("-1"); return res;}
    return res;
}

int main(){
    int n;
    //cout<<"Enter n, m: ";
    cin>>n;
    vector<vector<int>> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<int> tmp;
        //cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
        for(int j=0; j<n; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    
    vector<string> res;
    res = findPath(arr, n);
    return 0;
}