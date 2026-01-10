#include<bits/stdc++.h>
using namespace std;

// Q - given a nxn matrix, rotate the matrix by 90 degree clkwise
void rotate_mat(int **arr, int n){ // find transpose, then reverse every row
    for(int i=0; i<n; i++){
        for(int j=i; j<=n-1; j++){
            swap(arr[i][j], arr[j][i]);
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<n/2; j++){
            swap(arr[i][j], arr[i][n-1-j]);
        }
    }
    for(int i=0; i<n; i++){
        cout<<endl;
        for(int j=0; j<n; j++){
            cout<<arr[i][j]<<" ";
        }
    }
}
// for roataion 90 anticlkwise, find transpose and reverse every clmn.
int main(){
    int n;
    cin>>n;
    int **arr = new int*[n];
    for(int i=0; i<n; i++)
    {
        cout<<"Enter "<<n<<" elements in "<<i<<" row: ";
        arr[i] = new int[n];
        for(int j=0; j<n; j++){
            cin>>arr[i][j];
        }
    }

    rotate_mat(arr, n);
    return 0;
}