#include<bits/stdc++.h>
using namespace std;

void insert_stack(stack<int> &st, int x){
    if(st.empty() || st.top()<x){
        st.push(x);
    }
    else{
        int tmp = st.top();
        st.pop();
        insert_stack(st, x);
        st.push(tmp);
    }
}
void sort_stack(stack<int> &s){
    if(!s.empty()){
        int tmp = s.top();
        s.pop();
        sort_stack(s);
        insert_stack(s, tmp);
    }
}