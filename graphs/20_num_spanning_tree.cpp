#include<bits/stdc++.h>
using namespace std;

void getCofactor(vector<vector<int>> mat, vector<vector<int>> &tmp, int elem_row, int elem_clmn, int n){
    int i=0, j=0 ;// for tmp which has size n-1

    for(int r=0; r<n; r++){
        for(int c=0; c<n; c++){
            if(r!=elem_row && c!=elem_clmn){
                tmp[i][j] = mat[r][c];
                j++;
                if(j==n-1){
                    j=0;
                    i++;
                }
            }
        }
    }
}

int determinant(vector<vector<int>> mat, int n){
    int dterm = 0;

    int sign=1;

    for(int i=0; i<n; i++){
        vector<vector<int>> tmp(n-1, vector<int>(n-1,0));

        getCofactor(mat, tmp, 0, i, n);
        dterm += sign * mat[0][i] * determinant(tmp, n-1);
        sign = -sign;
    }

    return dterm;
}

int main(){
    int n,e;
    cout<<"Enter number of nodes: ";
    cin>>n;
    vector<vector<int>> mat(n, vector<int>(n,0));
    cout<<"Enter number of edges: ";
    cin>>e;
    cout<<"Enter edge src and dest\n";
    for(int i=0; i<e; i++){
        int s,d;
        mat[s][d] = 1;
    }

    // check if completed graph
    bool flag = true;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i!=j && mat[i][j]==0){
                flag = false;
                break;
            }
        }
        if(!flag){break;}
    }

    if(flag){
        cout<<pow(n, n-2);
    }
    else{
        for(int i=0; i<n; i++){
            int in_edge=0;
            for(int j=0; j<n; j++){
                if(i!=j && mat[i][j]!=0){
                    mat[i][j]=-1;
                    in_edge++;
                }
            }
            mat[i][i] = in_edge;
        }

        int dterm = determinant(mat, n-1);
        
    }
    return 0;
}