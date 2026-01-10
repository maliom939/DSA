#include<bits/stdc++.h>
using namespace std;

// Q - given a bst, convert it into min heap(all left subtree < right subtree)
// logic - for minheap, preorder of the heap should be sorted. So we 1st find sorted form of bst(inorder). Then as we traverse the tree in preorder fashion, replace curr root with curr elem of inorder tree. In this way the preorder would be sorted

struct node{
    int val;
    struct node *left;
    struct node *right;
};


node* insert(node *root, int d){
    if(root==NULL){
        root = new node();
        root->left = root->right = NULL;
        root->val = d;
        return root;
    }

    if(root->val<d){
        root->right = insert(root->right, d);
    }
    if(root->val>d){
        root->left = insert(root->left, d);
    }
    return root;
}

void inorder(node *root, vector<int> &inord){
    if(root){
        inorder(root->left, inord);
        inord.push_back(root->val);
        inorder(root->right, inord);
    }
}

void preorder(node *root, vector<int> inord){
    if(root){
        static int i=0;
        root->val = inord[i];
        if(root->left){
            i++;
            preorder(root->left, inord);
        }
        if(root->right){
            i++;
            preorder(root->right, inord);
        }
    }
}

void print_preorder(node *root){
    if(root){
        cout<<root->val<<" ";
        print_preorder(root->left);
        print_preorder(root->right);
    }
}
int main(){
    node *root = NULL;
    root = insert(root, 4);
    root = insert(root, 5);
    root = insert(root, 1);
    root = insert(root, 2);
    root = insert(root, 3);
    root = insert(root, 6);
    vector<int> inord;
    
    inorder(root, inord);
    cout<<"Inorder: ";
    for(auto i: inord){
        cout<<i<<" ";
    }
    static int i=0;
    preorder(root, inord);
    cout<<"\nPreorder: ";
    print_preorder(root);

    return 0;
}