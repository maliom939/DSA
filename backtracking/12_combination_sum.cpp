#include<bits/stdc++.h>
using namespace std;

//Q - given an array, find all combinations s.t their sum==b. elems can be repeated. Get combinatins in sorted order

// Logic - either include curr elem or goto next elem
// include curr elem - index stays at i, but sum+=arr[i]. push arr[i] into curr
// goto next elem - index=i+1, sum=sum

// to get in sorted order, sort the original array and remove duplicate elems as they'll introduce same combinations. Then call 'include curr elem' b4 'goto next elem'
void travel(vector<int> arr, int b, int sum, int i, vector<int> curr, vector<vector<int>> &res){
    if(sum>b || i>=arr.size()){
        return;
    }

    if(sum==b){
        res.push_back(curr);
        return;
    }
    
    curr.push_back(arr[i]);
    travel(arr, b, sum+arr[i], i, curr, res);
    curr.pop_back();
    travel(arr, b, sum, i+1, curr, res);
}

vector<vector<int> > combinationSum(vector<int> &A, int B) {
    sort(A.begin(), A.end());
    vector<int> arr;
    int prev = A[0];
    arr.push_back(A[0]);
    for(int i=1; i<A.size(); i++){
        if(A[i]!=prev){
            prev = A[i];
            arr.push_back(A[i]);
        }
    }
    vector<vector<int>> ans;
    vector<int> curr;
    travel(arr, B, 0, 0, curr, ans);
    
    return ans;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    vector<int>arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}