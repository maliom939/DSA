#include<bits/stdc++.h>
using namespace std;

struct node{
    int val;
    struct node *left;
    struct node *right;
};

node* insert(node *root, int val){
    if(root==NULL){
        root = new node();
        root->val = val;
        return root;
    }
    else{
        if(root->val<val){
            root->right = insert(root->right, val);
        }
        else{
            root->left = insert(root->left, val);
        }
        return root;
    }
}

void inorder(node *root){
    if(root){
        inorder(root->left);
        cout<<root->val<<" ";
        inorder(root->right);
    }
}

void code(node *head, node *&prev){
    if(head){
        code(head->left, prev);
        prev->right = head;
        
        head->left = prev;
        prev = head;
        code(head->right, prev);
    }
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    cout<<"Enter "<<n<<" elems\n";
    node *root = NULL;
    while(n--){
        int x;
        cin>>x;
        root = insert(root, x);
    }
    cout<<"\nInorder: ";
    inorder(root);
    cout<<endl;

    
    node *main_head = new node();
    node *prev = main_head;

    code(root, prev);

    node *curr = main_head->right;
    cout<<"\nAns: ";
    while(curr){
        cout<<curr->val<<" ";
        curr = curr->right;
    }
    return 0;
}

// 7
// 5 3 7 4 2 6 8