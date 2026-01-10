#include<bits/stdc++.h>
using namespace std;

void code(vector<vector<string>> words, string curr, int curr_ind, vector<string> &res){
    if(curr_ind==words.size()){
        res.push_back(curr);
        return;
    }

    for(int i=0; i<words[curr_ind].size(); i++){
        if(curr_ind==0){
            code(words, curr + words[curr_ind][i], curr_ind+1, res);
        }
        else{
            code(words, curr + " " + words[curr_ind][i], curr_ind+1, res);
        }
    }
}

int main(){
    int n,m;
    //cout<<"Enter n, m: ";
    cin>>n;
    vector<vector<string>> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<string> tmp;
        cout<<"\nEnter no of words: ";
        cin>>m;
        //cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
        for(int j=0; j<m; j++){
            string x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    vector<string> res;
    code(arr, "", 0, res);

    for(auto i: res){
        cout<<i<<endl;
    }
    //code(arr, n, m);
    return 0;
}