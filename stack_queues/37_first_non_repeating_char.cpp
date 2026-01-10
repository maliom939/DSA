#include<bits/stdc++.h>
using namespace std;

// Q - Given an input stream of A of n characters consisting only of lower case alphabets. The task is to find the first non repeating character, each time a character is inserted to the stream. If there is no such character then append '#' to the answer.

// maintain a freq arr. push any char having freq 1 in curr iteration
// for every iteration we remv all elems frm front that have freq > 1.
// After removing, if queue isnt empty, add front() char else add '#
string FirstNonRepeating(string A){
    int freq[26] = {0};
    queue<char> q;
    int n = A.length();
    string res = "";
    for(int i=0; i<n; i++){
        freq[A[i]-'a']++;
        if(freq[A[i]-'a']==1){
            q.push(A[i]);
        }
        while(!q.empty() && freq[q.front()-'a']!=1){
            q.pop();
        }
        if(q.empty()){
            res += "#";
        }
        else{
            res += q.front();
        }
    }
    
    return res;
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    // code(s);
    return 0;
}