#include<bits/stdc++.h>
using namespace std;

typedef pair<int, pair<int, int>> pi;

// Q- Given a N x N matrix, where every row and column is sorted in non-decreasing order. Find the kth smallest element in the matrix.

// store all elems of 1st clmn in min heap. then pop the top one and push next elem in same row of the top one.
// after doing this for k-1 times, min heap would contain kth smallest elem.

int kthSmallest(vector<vector<int>> arr, int n, int k){
    priority_queue<pi, vector<pi>, greater<pi>> p;
    for(int i=0; i<n; i++){
        p.push({arr[i][0], {i, 0}});
    }
    
    for(int i=1; i<k; i++){
        pi tmp = p.top();
        p.pop();
        
        if(tmp.second.second+1<n){
            p.push({arr[tmp.second.first][tmp.second.second+1], {tmp.second.first, tmp.second.second+1}});
        }
        
    }
    return p.top().first;
}

int main(){
    int n,k;
    cout<<"Enter n: ";
    cin>>n;
    vector<vector<int>> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<int> tmp;
        cout<<"\nEnter "<<n<<" elems in row "<< i+1<<": ";
        for(int j=0; j<n; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    cout<<"\nEnter k: ";
    cin>>k;
    cout<<kthSmallest(arr, n, k);
    //code(arr, n, m);
    return 0;
}

