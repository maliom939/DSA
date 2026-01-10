#include<bits/stdc++.h>
using namespace std;

// Q - Given an input stream of A of n characters consisting only of lower case alphabets. The task is to find the first non repeating character, each time a character is inserted to the stream. If there is no such character then append '#' to the answer.
//"aabc" -> "a#bb"
// we have to print a string such that for every prefix of string s, if there exists a non repeating char, print the 1st non repeating char. if no non repeating char, then print #


string FirstNonRepeating(string A){
    int count[26] = {0};
    vector<char> first; // stores unique char acc to their order of appearance
    string res = "";

    // for every elem, if count of that elem is 0(we havent encountered that elem), then put it in first vector.

    for(int i=0; i<A.length(); i++){
        if(!count[A[i]-'a']){
            first.push_back(A[i]);
        }
        count[A[i]-'a']++;
        
        // for every elem, check the first vector for elems that have only occured once. if no such elem exists, then we use a '#'. if such elem exists, then use that elem and break
        bool hash = true;
        for(int j=0; j<first.size(); j++){
            if(count[first[j]-'a']==1){
                res+=first[j];
                hash=false;
                break;
            }
        }
        if(hash){res+='#';}
    }
        
    return res;
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    cout<<FirstNonRepeating(s);
    return 0;
}