#include<bits/stdc++.h>
using namespace std;

struct node{
    node *left;
    node *right;
    int data;
};

// using 2 stacks.
void postorder_iterative(node *root){
    if(root=NULL){return;}
    stack<node*> st1, st2;
    st1.push(root);
    while(!st1.empty()){
        node *tmp = st1.top();
        st1.pop();
        st2.push(tmp);
        if(tmp->left){
            st1.push(tmp->left);
        }
        if(tmp->right){
            st1.push(tmp->right);
        }
    }

    while(!st2.empty()){
        cout<<st2.top()->data<<" ";
        st2.pop();
    }
}

// postorder - 1 stack
// logic - keep going left. if cant, then keep going right. if cant then goto prev node in stack and do same for it.
void postorder_1stack(node *root){
    stack<node *> st;
    node *curr = root;
    while(curr!=NULL || !st.empty()){
        // keep going left
        if(curr!=NULL){
            st.push(curr);
            curr = curr->left;
        }
        else{
            // cant go more left
            node *tmp = st.top()->right;
            if(tmp!=NULL){ // if right of top is not null, then repeat process for it
                curr = tmp;
            }
            else{// this is reached when st.top() is a leaf(it has no left(curr==NULL) &&  no right(tmp==NULL))
                tmp = st.top();
                st.pop();
                cout<<tmp->data<<" ";
                // go to parent
                while(!st.empty() && tmp==st.top()->right){// if top's right == tmp, then that means we have visited all children of top. so now we visit it.
                    tmp = st.top();
                    st.pop();
                    cout<<tmp->data<<" ";
                }
            }
        }
        
    }
}

int main(){
    return 0;
}