#include<bits/stdc++.h>
using namespace std;

vector<int> spirallyTraverse(vector<vector<int> > matrix, int r, int c) {
    vector<int> res;
    int direc=0;
    int lb=-1, rb=c, ub=0, db=r;
    int i=0, j=0;
    while(j<=rb && i<=db && lb<=j && ub<=i){
        if(direc==0){
            while(j<rb && matrix[i][j] != INT_MAX){
                res.push_back(matrix[i][j]);
                matrix[i][j] = INT_MAX;
                j++;
            }
            
            direc = (direc+1)%4;
            j--;
            i++;
            rb--;
            
        }
        else if(direc==1){
            while(i<db && matrix[i][j] != INT_MAX){
                res.push_back(matrix[i][j]);
                matrix[i][j] = INT_MAX;
                i++;
            }
            
            direc = (direc+1)%4;
            i--;
            j--;
            db--;
            
        }
        else if(direc==2){
            while(j>lb  && matrix[i][j] != INT_MAX){
                res.push_back(matrix[i][j]);
                matrix[i][j] = INT_MAX;
                j--;
            }
            
            direc = (direc+1)%4;
            j++;
            i--;
            lb++;
            
        }
        else{
            while(i>ub && matrix[i][j] != INT_MAX){
                res.push_back(matrix[i][j]);
                matrix[i][j] = INT_MAX;
                i--;
            }
            
            direc = (direc+1)%4;
            i++;
            j++;
            ub++;
            
        }
    }
    return res;
}

vector<int> spiralTrav_better(vector<vector<int> > matrix, int r, int c){
    int top=0, bottom=r-1, left=0, right=c-1;
    int i=top,j=left;
    int direc=0;
    vector<int> res;

    while(top<=bottom && left<=right){
        if(direc==0){
            for(j=left; j<=right; j++){
                res.push_back(matrix[i][j]);
            }
            top++;
            j--;
            direc = (direc+1)%4;
        }
        else if(direc==1){
            for(i=top; i<=bottom; i++){
                res.push_back(matrix[i][j]);
            }
            right--;
            i--;
            direc = (direc+1)%4;
        }
        else if(direc==2){
            for(j=right; j>=left; j--){
                res.push_back(matrix[i][j]);
            }
            bottom--;
            j++;
            direc = (direc+1)%4;
        }
        else{
            for(i=bottom; i>=top; i--){
                res.push_back(matrix[i][j]);
            }
            left++;
            i++;
            direc = (direc+1)%4;
        }
    }
    return res;
}

int main(){
    int r,c;
    cout<<"Enter r,c : ";
    cin>>r>>c;
    vector<vector<int>> arr;
    for(int i=0; i<r; i++){
        cout<<"\nEnter "<<c<<" elems in row "<<i+1<<endl;
        vector<int> tmp;
        int x;
        for(int j=0; j<c; j++){
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }

    vector<int> res  = spiralTrav_better(arr, r, c);
    cout<<"\nSpiral: ";
    for(int i=0; i<res.size(); i++){
        cout<<res[i]<<" ";
    }
    return 0;
}