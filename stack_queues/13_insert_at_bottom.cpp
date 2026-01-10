#include<bits/stdc++.h>
using namespace std;

void insert_bottom(stack<int> &st, int x){
    if(st.empty()){
        st.push(x);
    }   
    else{
        int tmp = st.top();
        st.pop();
        insert_bottom(st, x);
        st.push(tmp);
    }
}