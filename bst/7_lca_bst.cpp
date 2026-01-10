// Q - Given a Binary Search Tree (with all values unique) and two node values. Find the Lowest Common Ancestors of the two nodes in the BST.

Node* LCA(Node *root, int n1, int n2){
    // Following logic is used for binary trees. We can use a better method for bst

    // if(root==NULL){return NULL;}
    // if(root->data==n1 || root->data==n2){
    //     return root;
    // }
    // Node *l = LCA(root->left, n1, n2);
    // Node *r = LCA(root->right, n1, n2);
    // if(r==NULL){
    //     return l;
    // }
    // else if(l==NULL){
    //     return r;
    // }
    // else{
    //     return root;
    // }
    
    // if n1, n2 both lie on same side of root(left or right), then go towards that side
    // if its not, then curr root is LCA
    // if curr node is one of the num, then it would be == to n1 or n2 and not '<' or '>'. So we return it.
    // if curr node is <n1 && > n2 or vice versa, then curr node is LCA.
    if(root->data<n1 && root->data<n2){
        return LCA(root->right, n1, n2);
    }
    else if(root->data>n1 && root->data>n2){
        return LCA(root->left, n1, n2);
    }
    return root;
}