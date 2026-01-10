#include<bits/stdc++.h>
using namespace std;

// Q - Given a string S consisting only of opening and closing parenthesis 'ie '('  and ')', find out the length of the longest valid(well-formed) parentheses substring.

// GOOD
// ind stores indexes of elems that can cause problems. ch is used to store '('
    // -1 is inserted in ind to indicate a prob cause b4 start of string.
// for '(', it can cause future probs if no ')' occurs. so we push it
// for ')', we check if its respec '(' is available or not. this can be checked using the ch's top as it stores latest '('.
    // if '(' exists in ch, then we pop. the new top indicates the elem that can cause problem. So curr max_len = i-ind.top().
    // else (no '(' exists). thus we push i as its ')' and is guarranted to cause a problem in future 
int two_stacks(string s){
    stack<char> ch;
    stack<int> ind;

    ind.push(-1);

    int max_len = 0;
    for(int i=0; i<s.length(); i++){
        if(s[i]=='('){
            ch.push('(');
            ind.push(i);
        }
        else{
            if(!ch.empty() && ch.top()=='('){
                ch.pop();
                ind.pop();

                max_len = max(max_len, i-ind.top());
            }
            else{
                ind.push(i);
            }
        }
    }
    return max_len;
}

// BETTER
// in abv logic, we use ch only to check if top is '(' or not.
// we store those elem's ind in stack which can cause probs. -1 is used to check b4 of string and acts as the elem that SURE to cause a prob.
// For '(' we push its ind into stack as it can cause future probs
// for ')' we pop top elem to check if new top is '(' or not.
    // when stack is empty, that means bottom of stack was replaced. Thus ')' will SURELY cause a prob. So we push it to indicate that everything b4 i(including) was covered.
    // when stack isnt empty, that means '(''s ind was present and it was popped. So total len would be i-bottom of stack. 
int one_stack(string s){
    stack<int> ind;
    ind.push(-1);
    int max_len=0;
    for(int i=0; i<s.length(); i++){
        if(s[i]=='('){
            ind.push(i);
        }
        else{
            ind.pop();
            if(ind.empty()){
                ind.push(i);
            }
            else{
                max_len = max(max_len, i-ind.top());
            }
            
        }
    }
    return max_len;
}

//BEST
// do 2 scans 1 frm each direc
// for left->right, monitor open and close num. if close > open, then we cant use any brackets b4 'i' for future substrings. thus make o,c=0
// for right->left, use the same logic. In this if open>close, then we cant use any brackets after 'i' for substrings b4 i. so make o,c=0 
int zero_stack(string s){
    int o=0, c=0;
    int max_len=0;
    for(int i=0; i<s.length(); i++){
        if(s[i]=='('){
            o++;
        }
        else{
            c++;
        }
        if(o==c){
            max_len = max(max_len, 2*c);
        }
        else if(c>o){
            o=c=0;
        }
    }

    o=c=0;
    for(int i=s.length()-1; i>=0; i--){
        if(s[i]==')'){
            c++;
        }
        else{
            o++;
        }
        if(o==c){
            max_len = max(max_len, 2*c);
        }
        else if(o>c){
            o=c=0;
        }
    }

    return max_len;
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    cout<<two_stacks(s);
    // code(s);
    return 0;
}