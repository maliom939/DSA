#include<bits/stdc++.h>
using namespace std;

// Q - Given a string S consisting of only opening and closing curly brackets '{' and '}', find out the minimum number of reversals required to convert the string into a balanced expression. A reversal means changing '{' to '}' or vice-versa.

int countRev (string s)
{
    if(s.length()%2!=0){
        return -1;
    }
    int n = s.length();

    // O(n), O(n) approach
    // use stack to get remove the proper brackets. len of these proper brackets would always be even. thus the remaining length of improper brackets would also be even(whole str is even). after this stack would contain improper brack in the form ))).. (((..  So we count their numbers and return ceil(open/2) + ceil(close/2).
    // we reverse ceil(open/2) so that it matches ceil(open/2) closing brackets. out of the whole 'm' opening brackets, if we reverse ceil(m/2), then the other half stay as they are. thus these form m/2 pairs
    // similarly we reverse ceil(close/2) so that it matches ceil(close/2) opening brackets

    // stack<char> st;
    // for(int i=0; i<n; i++){
    //     if(s[i]=='}' && !st.empty()){
    //         if(st.top() == '{'){
    //             st.pop();
    //         }
    //         else{
    //             st.push('}');
    //         }
    //     }
    //     else{
    //         st.push(s[i]);
    //     }
    // }
    
    // int o=0, c=0;
    // while(!st.empty()){
    //     if(st.top()=='{'){
    //         o++;
    //     }
    //     else{
    //         c++;
    //     }
    //     st.pop();
    // }
    
    // return (o+1)/2 + (c+1)/2;
    
    // O(n), O(1) approach
    // Same logic as abv but we eliminate stack. use 2 int open, close. if '(' open++. if ')' open-- only if open>0. else close++.
    // after this open, close would contain the numbers of open, close.
    int o=0, c=0;
    for(int i=0; i<n; i++){
        if(s[i]=='{'){
            o++;
        }
        else{
            if(o==0){
                c++;
            }
            else{
                o--;
            }
        }
    }
    
    return (o+1)/2 + (c+1)/2;
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    cout<<countRev(s);
    //countRev(s);
    return 0;
}