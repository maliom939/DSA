#include<bits/stdc++.h>
#include<unordered_set>
using namespace std;

// Q - find the min words into which start words has to be converted into to get endWord. A word can be converted into other if other is present in dictionary and if they differ by only 1 char

// //
// bool differbyone(string s1, string s2){
//     if(s1.length()!=s2.length()){return false;}
//     int cnt=0;
//     for(int i=0; i<s1.length(); i++){
//         if(s1[i]!=s2[i]){
//             cnt++;
//             if(cnt>1){return false;}
//         }
//     }
//     return cnt==1;
// }

// void travel(string curr, string end, vector<string> &wordList, int cnt, int *min_cnt){
//     if(curr.compare(end)==0){
//         if(cnt < *min_cnt){
//             *min_cnt = cnt;
//         }
//         return;
//     }
//     for(int i=0; i<wordList.size(); i++){
//         if(differbyone(curr, wordList[i])){
//             string tmp = wordList[i];
//             wordList[i] = "";
//             travel(tmp, end, wordList, cnt+1, min_cnt);
//             wordList[i] = tmp;
//         }
//     }

// }

int ladderLength(string beginWord, string endWord, vector<string>& wordList){
    //         bool res = false;
    //         for(auto i: wordList){
    //             if(endWord.compare(i)==0){
    //                 res = true;
    //                 break;
    //             }
    //         }
    //         if(!res){return 0;}

    //         int ans = INT_MAX;
    //         travel(beginWord, endWord, wordList, 1, &ans);
    //         if(ans==INT_MAX){return 0;}
    //         return ans;

    unordered_set<string> wd_list;
    bool pres = false;
    for(auto i: wordList){// insert the dictionary into set for faster access. Also check if endWord is present in dictionary or not. If its not, then we cant reach it
        if(endWord.compare(i)==0){pres = true;}
        wd_list.insert(i);
    }
    if(!pres){return 0;}
    int wdlen = beginWord.length(); // all words are of same length

    // Use bfs as we need min dist.
    int ans=0;
    queue<string> q;
    q.push(beginWord);

    while(!q.empty()){
        ans++;
        int qlen = q.size();
        
        while(qlen--){
            string s = q.front();
            q.pop();
            
            for(int i=0; i<wdlen; i++){// replace each letter in s with a:z. and then check if it exist in dict or not. If it exists, put it into queue. Since we are doing bfs, each replacement of letter would be at same level(same dist)
                char c = s[i];
                for(char j='a'; j<='z'; j++){
                    s[i] = j;
                    // if(wd_list.find(s)!=wd_list.end()) - no need to chk as we have already checked if endWord in list or not
                    if(endWord.compare(s)==0){
                        return ans+1; // consider curr change
                    }
                    else if(wd_list.find(s)!=wd_list.end()){// if after changing letter string exists in dict, then erase it from dict and push it into queue
                    // erase it cause if any other word arrives at the word, then its length will always be greater than that obtained by curr word
                        wd_list.erase(s);
                        q.push(s);
                    }                        
                }
                s[i] = c;
            }
        }
        
    }
    return 0;
}