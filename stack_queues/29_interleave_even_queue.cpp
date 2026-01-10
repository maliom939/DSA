#include<bits/stdc++.h>
using namespace std;

void print_queue(queue<int> q){
    cout<<"\nQueue: ";
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
}

void code(queue<int> q){
    stack<int> st;
    int n = q.size();
    for(int i=0; i<n/2; i++){
        int tmp = q.front();
        q.pop();
        q.push(tmp);
    }

    for(int i=0; i<n/2; i++){
        st.push(q.front());
        q.pop();
    }
    for(int i=0; i<n/2; i++){
        q.push(st.top());
        st.pop();
    }
    for(int i=0; i<n/2; i++){
        int tmp = q.front();
        q.pop();
        q.push(tmp);
    }
    for(int i=0; i<n/2; i++){
        st.push(q.front());
        q.pop();
    }
    for(int i=0; i<n/2; i++){
        int tmp = q.front();
        q.pop();
        q.push(tmp);
        q.push(st.top());
        st.pop();
    }
    print_queue(q);
}

int main(){
    queue<int> q;
    for(int i=1; i<=10; i++){
        q.push(i);
    }
    code(q);
    return 0;
}