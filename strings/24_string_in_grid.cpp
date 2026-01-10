#include<bits/stdc++.h>
using namespace std;

int x[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int y[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

bool present(vector<vector<char>>grid, string word, int curr, int i, int j, int dir){
    if(curr==word.length()){
        return true;
    }
    int m = grid.size();
    int n = grid[0].size();
    if(i<0 || j<0 || i>=m | j>=n){
        return false;
    }
    if(grid[i][j]!=word[curr]){
        return false;
    }
    else{
        int p = dir/3 - 1;
        int q = dir%3 - 1;
        return present(grid, word, curr+1, i+p, j+q, dir);
    }
}

bool in_bound(int m, int n, int i, int j){
    if(i<0 || j<0 || i>=m | j>=n){
        return false;
    }
    return true;
}

bool is_present(vector<vector<char>>grid, string word, int i, int j){
    if(word[0]!=grid[i][j]){
        return false;
    }
    int m = grid.size(), n = grid[0].size();

    for(int k=0; k<8; k++){
        int curr = 1;
        int p = i + x[k];
        int q = j + y[k];

        while(in_bound(m,n,p,q) && curr<word.length() && grid[p][q]==word[curr]){
            curr++;
            p += x[k];
            q += y[k];
        }

        if(curr==word.length()){
            return true;
        }
    }
    return false;
}

vector<vector<int>>searchWord(vector<vector<char>>grid, string word){
    vector<vector<int>> res;
    int m = grid.size();
    int n = grid[0].size();
    
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(is_present(grid, word, i,j)){
                vector<int> tmp;
                tmp.push_back(i);
                tmp.push_back(j);
                res.push_back(tmp);
            }
            // if(grid[i][j]==word[0]){
            //     for(int k=0; k<9; k++){
            //         if(k!=4){
            //             int p = k/3 - 1;
            //             int q = k%3 - 1;
            //             if(present(grid, word, 1, i+p, j+q, k)){
            //                 vector<int> tmp;
            //                 tmp.push_back(i);
            //                 tmp.push_back(j);
            //                 res.push_back(tmp);
            //             }
            //         }
                    
            //     }
            // }
        }    
    }
    return res;
}

void code(string s){
    
}

int main(){
    int n,m;
    //cout<<"Enter n, m: ";
    cin>>n>>m;
    vector<vector<char>> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<char> tmp;
        //cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
        for(int j=0; j<m; j++){
            char x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    code(s);
    return 0;
}