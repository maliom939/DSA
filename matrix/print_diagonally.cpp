#include<bits/stdc++.h>
using namespace std;

void code(vector<vector<int>> arr, int n, int m){
    cout<<endl;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;

    // print upper matrix
    for(int k=0; k<n; k++){// iterate through the rows and print every diagonal that starts frm start elem of that row. use i=i-1 and j=j+1 to print diagonal
        int i=k, j=0;
        while(i>=0 && j<m){
            cout<<arr[i][j]<<" ";
            i--;j++;
        }
        cout<<endl;
    }

    // print lower matrix
    for(int k=1; k<m; k++){// iterate through the clmn and print every diagonal that starts frm end elem of that clmn. use i=i-1 and j=j+1 to print diagonal
        int j=k, i=n-1;
        while(i>=0 && j<m){
            cout<<arr[i][j]<<" ";
            i--;j++;
        }
        cout<<endl;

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