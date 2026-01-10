#include<bits/stdc++.h>
using namespace std;

// Q - A celebrity is a person who is known to all but does not know anyone at a party. If you go to a party of N people, find if there is a celebrity in the party or not.
// A square NxN matrix M[][] is used to represent people at the party such that if an element of row i and column j  is set to 1 it means ith person knows jth person. Here M[i][i] will always be 0.
// Note: Follow 0 based indexing.

// brute force - O(N^2), O(1) - for every i, check if i knows anyone or not(j). if i dosent know anyone(i is a potential celeb), then check if all k other than i know i. if all k know i, then return i.
int celebrity(vector<vector<int>> M, int n){
    int res = -1;
    for(int i=0; i<n; i++){
        int j;
        for(j=0; j<n; j++){
            if(M[i][j]==1){
                break;
            }
        }
        if(j==n){
            int k;
            for(k=0; k<n; k++){
                if(k != i && M[k][i]==0){
                    break;
                }
            }
            if(k==n){
                return i;
            }
        }
    }
    return -1;
    
}

// O(N), O(N). push all people in a stack. pop 2 every time a,b. chk if a knows b. if a dosent know b(M[a][b]==0), then b isnt a celeb. so push a
    // if a knows b(M[a][b]==1), push b as its a potential celeb
// doing this at end we get 1 celeb. we then use brute force to chk if all people know him and then how many people does he know
int celeb_best(vector<vector<int>> M, int n){
    stack<int> st;
    for(int i=0; i<n; i++){
        st.push(i);
    }
    
    while(st.size()>1){
        int a = st.top();
        st.pop();
        int b = st.top();
        st.pop();
        if(M[a][b] == 0){
            st.push(a);
        }
        else{
            // if(st.push())
            st.push(b);
        }
    }
    if(st.empty()){return -1;}
    
    int res = st.top();
    for(int i=0; i<n; i++){
        if(i!=res && M[i][res]==0){
            return -1;
        }
    }
    for(int i=0; i<n; i++){
        if(M[res][i]==1){
            return -1;
        }
    }
    return res;
}

int main(){
    int n,m;
    //cout<<"Enter n, m: ";
    cin>>n>>m;
    vector<vector<int>> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<int> tmp;
        //cout<<"\nEnter "<<m<<" elems in row "<< i+1<<": ";
        for(int j=0; j<m; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    // cout<<code(arr, n, m);
    //code(arr, n, m);
    return 0;
}