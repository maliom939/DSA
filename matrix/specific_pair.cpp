#include<bits/stdc++.h>
using namespace std;

// Q - Given an n x n matrix mat[n][n] of integers, find the maximum value of mat(c, d) – mat(a, b) over all choices of indexes such that both c > a and d > b.

// since a<c and b<d, a,b cant be in final row and clmn. for any clmn j in final row, we store the max num present after j. for any row i in final clmn, we store the max num present after i. while visiting any a,b(a,b<n-1) we can get max after it by using a,b or a+1,b or a,b+1. this ensures us that while visiting any elem i,j(i,j<n-1), we can get the max val present after it by using i+1,j or i,j+1 or i,j.
int max_difference(vector<vector<int>> arr, int n){
    int max_diff = INT_MIN;
    
    int max_v=INT_MIN;
    for(int j=n-1; j>=0; j--){// in last row, store the max value present at and after n-1,j
        max_v = max(max_v, arr[n-1][j]);
        arr[n-1][j] = max_v;
    }

    max_v=INT_MIN;
    for(int i=n-1; i>=0; i--){// in last clmn, store the max value present at and after i,n-1
        max_v = max(max_v, arr[i][n-1]);
        arr[i][n-1] = max_v;
    }

    //now we have stored max possible value at and after an elem in last row and clmn.

    for(int i=n-2; i>=0; i--){
        for(int j=n-2; j>=0; j--){
            if(arr[i+1][j+1] - arr[i][j] > max_diff){// arr[i+j][j+1] contains the max value present after i,j
                max_diff = arr[i+1][j+1] - arr[i][j];
            }
            arr[i][j] = max(arr[i][j], max(arr[i+1][j], arr[i][j+1]));// store max value so that it can be used by elems before it
        }
    }

    return max_diff;
}

int main(){
    int n;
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

    cout<<"\nMax_difference: "<<max_difference(arr, n);
    //code(arr, n, m);
    return 0;
}