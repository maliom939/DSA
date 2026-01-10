#include<bits/stdc++.H>
using namespace std;

// Q - Given a string of balanced expression, find if it contains a redundant parenthesis or not. A set of parenthesis are redundant if the same sub-expression is surrounded by unnecessary or multiple brackets. Print ‘Yes’ if redundant, else ‘No’.


bool code(string s){
    stack<char> st;

    for(int i=0; i<s.length(); i++){
        if(s[i]=='('){
            st.push(s[i]);
        }
        else if(s[i]==')'){
            bool has_op = false;
            while(!st.empty() && st.top()!='('){
                st.pop();
                has_op = true;
            }
            if(!has_op || st.empty()){
                return true;
            }
            st.pop();
        }
        else if(s[i]=='+' || s[i]=='-' || s[i]=='*' || s[i]=='/'){
            st.push(s[i]);
        }
    }
    return false; 
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    if(code(s)){
        cout<<"Yes\n";
    }
    else{
        cout<<"No\n";
    }
    // cout<<code(s);
    // code(s);
    return 0;
}


