#include<bits/stdc++.h>
using namespace std;

// Q - Given a string 's'. The task is to find the smallest window length that contains all the characters of the given string at least one time.For eg. A = “aabcbcdbca”, then the result would be 4 as of the smallest window will be “dbca”.


//https://www.youtube.com/watch?v=Q3iTTwgDb6U

// logic - 1st make a window frm start having all distinct elems in it.
// now we can shorten this window frm left till we find a window in which not all distinct elems are present. Everytime we shorten it and we get a req window, we store it in ans
// just like the 1st time, we expand this window frm right till we get all distinct elems in it.
// continue this process of expanding frm right and shortening frm left till j reaches end

string findSubString(string str){
    unordered_map<char, int> unique; // stores all unique elems and their freq b/w(i,j)
    int p=0;// used to indicate no. of distinct elems = min possible size of window 
    for(auto i: str){// find all unique elems
        if(unique.find(i)==unique.end()){
            unique[i]=0;
            p++;
        }
    }
    
    int n = str.length();
    int ans=INT_MAX; // stores len of smallest req substring
    int count=0; //used to count the no. of unique elems in our window(i:j)
    int i=0, j=0;
    string res="";
    
    while(i<=j && j<n){
        if(count<p){// expand frm right
            if(unique[str[j]]==0){// inc count as we have encountered a unique elem in the window
                count++;
            }
            unique[str[j]]++;
            j++;
        }
        else{
            if(j-i<ans){// in abv if case, count==p at j. then 'j' is inc. so the req substring lies in i:j-1 and not i:j
                ans = j-i;
                res = str.substr(i, j-i);
            }
            if(unique[str[i]]==1){
                count--;
            }
            unique[str[i]]--;
            i++;
        }
    }

    // j==n, then we get a window frm i-j. but in this window theres a possibility that there could be a smaller window inside str(i:j). so repeat the process till count!=p
    while(count==p){
        if(j-i<ans){
            ans = j-i;
            res = str.substr(i, j-i);
        }
        if(unique[str[i]]==1){
            count--;
        }
        unique[str[i]]--;
        i++;
    }
    return res;
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    cout<<findSubString(s);
    //code(s);
    return 0;
}