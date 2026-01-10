#include<bits/stdc++.h>
using namespace std;

// Q - given a string, find all permutations of it. Do so in a lexicographical manner(in ascending)

// logic - find all perm and then sort them
vector<string> res;

void travel(string s, int i){// O(N!)
    if(i==s.length()){
        res.push_back(s);
        return;
    }
    travel(s, i+1);
    for(int k=i+1; k<s.length(); k++){
        swap(s[k], s[i]);
        travel(s, i+1);
        swap(s[k],s[i]);
    }    
}

vector<string> find_perm(string s){// O((N^2)! * log((N^2)!))
    sort(s.begin(), s.end());
    travel(s, 0);
    sort(res.begin(), res.end());// comparison takes O(N) , sort N! strings, so total O((N^2)! * log((N^2)!))
    return res;
}


// logic - use the "next permutation" logic to find next perm after each perm. Do so until we reach last perm. Perm obtained would be in a sorted manner

string next_perm(string s){// O(N)
    int n = s.length();
    int i;
    for(i=n-1; i>0; i--){
        if(s[i]>s[i-1]){
            break;
        }
    }
    i--;
    int j=n;
    if(i>=0){
        for(j=n-1; j>=0; j--){
            if(s[j]>s[i]){
                swap(s[i],s[j]);
                break;
            }
        }
        i++;
    }
    else{
        i=0;
    }
    reverse(s.begin()+i, s.begin()+j);
    return s;
}

vector<string>find_permutation_best(string s){ // total - O(N*N!)
    sort(s.begin(), s.end());
    vector<string> res;
    res.push_back(s);
    
    while(true){//O(N!)
    int n = s.length();
    int i;
    for(i=n-1; i>0; i--){
        if(s[i]>s[i-1]){
            break;
        }
    }
    i--;
    int j=n;
    if(i<0){
        // res.push_back(s);
        return res;
    }
    else{
        for(j=n-1; j>=0; j--){
            if(s[j]>s[i]){
                swap(s[i],s[j]);
                break;
            }
        }
        i++;
        reverse(s.begin()+i, s.end());
        res.push_back(s);
    }
    }

}