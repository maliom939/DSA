//Q - Given an expression string x. Examine whether the pairs and the orders of “{“,”}”,”(“,”)”,”[“,”]” are correct in exp.
//For example, the function should return 'true' for exp = “[()]{}{[()()]()}” and 'false' for exp = “[(])”.

bool ispar(string x)
{
    stack<char> st;
    int n = x.length();
    for(int i=0; i<n; i++){
        if(x[i]=='(' || x[i]=='{' || x[i]=='['){
            st.push(x[i]);
        }
        else{
            if(x[i]==')'){
                if(st.empty() || st.top()!='('){
                    return false;
                }
                else{
                    st.pop();
                }
            }
            else if(x[i]=='}'){
                if(st.empty() || st.top()!='{'){
                    return false;
                }
                else{
                    st.pop();
                }
            }
            else if(x[i]==']'){
                if(st.empty() || st.top()!='['){
                    return false;
                }
                else{
                    st.pop();
                }
            }
        }
    }
    
    if(st.empty()){
        return true;
    }
    else{
        return false;
    }return true;
}