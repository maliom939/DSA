#include<bits/stdc++.h>
using namespace std;

// Q - Given an array of strings, return all groups of strings that are anagrams. The groups must be created in order of their appearance in the original array. Look at the sample case for clarification.
/* words[] = {act,god,cat,dog,tac}
god dog
act cat tac
*/

// sort each word. since they are sorted, words having same char freq would be the same. store indices of such in map
// then using these indices store the result in vector
// vector<vector<string> > Anagrams(vector<string>& string_list) {
//     vector<string> tmp;
//     for(int i=0; i<string_list.size(); i++){
//         tmp.push_back(string_list[i]);
//     }
//     for(int i=0; i<tmp.size(); i++){
//         sort(tmp[i].begin(), tmp[i].end());
//         //cout<<tmp[i]<<endl;
//     }
//     unordered_map<string, vector<int>> st;
    
//     for(int i=0; i<tmp.size(); i++){
//         // if(st.find(tmp[i])==st.end()){
//         //     st[tmp[i]].
//         // }
//         st[tmp[i]].push_back(i);
//     }
    
//     vector<vector<string>> res;
    
//     for(auto i: st){
//         vector<string> ans;
//         //cout<<i.first<<": ";
//         for(int j=0; j<i.second.size(); j++){
//             //cout<<
//             ans.push_back(string_list[i.second[j]]);
//         }
//         res.push_back(ans);
//     }
//     return res;
// }

// better
vector<vector<string> > Anagrams(vector<string>& string_list) {
    int n = string_list.size();
    // set<string> st;
    // unordered_map<string, vector<int>> mp;

    unordered_map<string, int> f; // save sorted string and index where its anagrams are stored in ans
    vector<vector<string>> ans;
    
    int cnt=0; // cnt is used to assign index for all strings of an anagram
    for(int i=0; i<n; i++){
        string tmp = string_list[i];
        
        sort(tmp.begin(), tmp.end());
        // mp[tmp].push_back(i);
        
        if(f.find(tmp) == f.end()){// if anagram not in map, then assign it an index in ans array using cnt
            f[tmp] = cnt;
            vector<string> tmp1;
            ans.push_back(tmp1);
            cnt++;
        }
        cout<<string_list[i]<<" "<<tmp<<": "<<f[tmp]<<endl;
        ans[f[tmp]].push_back(string_list[i]);
    }
    
    return ans;
    
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    vector<string>arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        string x;
        cin>>x;
        arr.push_back(x);
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    vector<vector<string>> res = Anagrams(arr);
    for(auto i: res){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}