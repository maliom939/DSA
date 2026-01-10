#include<bits/stdc++.h>
using namespace std;

int search(vector<vector<char>> grid, string s, int i, int j, int curr){
    int m = grid.size(), n = grid[0].size();
    if(i<0 || j<0 || i>=m || j>=n){
        return 0;
    }
    if(curr==s.length()-1 && grid[i][j]==s[curr]){
        //cout<<i<<" "<<j<<" "<<curr<<"\n";
        return 1;
    }
    int count=0;
    if(grid[i][j] == s[curr]){
        char tmp = grid[i][j];
        grid[i][j] = '0';
        count += search(grid, s, i-1, j, curr+1);
        count += search(grid, s, i, j+1, curr+1);
        count += search(grid, s, i+1, j, curr+1);
        count += search(grid, s, i, j-1, curr+1);
        //cout<<"in: "<<i<<" "<<j<<" "<<curr<<"\n";
        grid[i][j] = tmp;
    }
    return count;
}

int count(vector<vector<char>> grid, string s){

    int count=0;
    for(int i=0; i<grid.size(); i++){
        for(int j=0; j<grid[0].size(); j++){
            count+= search(grid, s, i, j, 0);
            //cout<<i<<" "<<j<<" "<<count<<endl;
        }
    }

    // check for palin
    int i=0, j=s.length()-1;
    while(i<j && s[i]==s[j]){
        i++;j--;
    }
    if(i<j){
        return count;
    }
    else{
        return count/2;
    }
    return count;
}

int main(){
    
    vector<vector<char>> arr;
    // int n,m;
    // cout<<"Enter n, m: ";
    // cin>>n>>m;
    // cout<<"Enter array elems: ";
    // for(int i=0; i<n; i++){
    //     vector<char> tmp;
    //     //cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
    //     for(int j=0; j<m; j++){
    //         char x;
    //         cin>>x;
    //         tmp.push_back(x);
    //     }
    //     arr.push_back(tmp);
    // }

    // arr = {
    //         {'D','D','D','G','D','D'},
    //         {'B','B','D','E','B','S'},
    //         {'B','S','K','E','B','K'},
    //         {'D','D','D','D','D','E'},
    //         {'D','D','D','D','D','E'},
    //         {'D','D','D','D','D','G'}
    //        };

    arr = {
            {'B','B','M','B','B','B'},
            {'C','B','A','B','B','B'},
            {'I','B','G','B','B','B'},
            {'G','B','I','B','B','B'},
            {'A','B','C','B','B','B'},
            {'M','C','I','G','A','M'}
            };
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);

    cout<<"\nGrid\n";
    for(int i=0; i<arr.size(); i++){
        for(int j=0; j<arr[0].size(); j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<count(arr,s);
    //code(s);
    return 0;
}