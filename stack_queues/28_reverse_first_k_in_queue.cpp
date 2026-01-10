// Q - given k, reverse 1st k elems

queue<int> modifyQueue(queue<int> q, int k) {
    stack<int> st;
    for(int i=0; i<k; i++){
        st.push(q.front());
        q.pop();
    }
    // stack contains reversed elems. We cant just add them to queue as they would be added to end. So after adding we also have to the n-k elems in curr queue and push them again so that they go to the back
    while(!st.empty()){
        q.push(st.top());
        st.pop();
    }
    for(int i=0; i<q.size()-k; i++){
        int tmp = q.front();
        q.pop();
        q.push(tmp);
    }
    return q;
    
}