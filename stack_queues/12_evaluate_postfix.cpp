int evaluatePostfix(string S)
{
    stack<int> st;
    int res=0;
    for(int i=0; i<S.length(); i++){
        if(S[i]!= '+' && S[i]!= '-' && S[i]!= '*' && S[i]!= '/'){
            st.push(S[i]-'0');
        }
        else{
            int a = st.top();
            st.pop();
            int b = st.top();
            st.pop();
            switch(S[i]){
                case '+':
                    st.push(a+b);
                    break;
                case '-':
                    st.push(b-a);
                    break;
                case '*':
                    st.push(a*b);
                    break;
                case '/':
                    st.push(b/a);
                    break;
                default:
                    break;
            }
        }
    }
    return st.top();
}