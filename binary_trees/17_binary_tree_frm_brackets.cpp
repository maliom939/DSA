#include<bits/stdc++.h>
using namespace std;

struct node{
    int data;
    struct node *left;
    struct node *right;
};

node* create_tree(string s, int &ind){
    node *curr = new node();
    int res = 0;
    bool neg = false;

    if(s[ind]=='-'){
        neg = true;
        ind++;
    }
    while(ind<s.length() && isdigit(s[ind])){
        res = res*10 + (s[ind] - '0');
        ind++;
    }
    curr->data = s[ind];
    curr->left = NULL;
    curr->right = NULL;
    if(s[ind+1]==')'){
        ind+=1;
        return curr;
    }
    else{
        ind += 2;
        curr->left = create_tree(s, ind);
        if(ind+1<s.length() && s[ind+1]==')'){
            ind+=1;
            return curr;
        }
        else if(ind+1>=s.length()){
            return curr;
        }
        else{
            ind+=2;
            curr->right = create_tree(s, ind);
            ind+=1;
            return curr;
        }
    }
    // return curr;
}

void preorder(node *root){
    if(!root){return;}
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

int main(){
    string s;
    cout<<"Enter seq\n";
    cin>>s;
    int ind = 0;
    node *root = create_tree(s, ind);
    preorder(root);
    return 0;
}