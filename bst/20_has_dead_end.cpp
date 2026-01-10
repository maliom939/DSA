// Q - Given a bst that contains positive integer values greater then 0. The task is to complete the function isDeadEnd which returns true if the BST contains a dead end else returns false. Here Dead End means, we are not able to insert any element after that node.

// logic - dead end exists only on leaf nodes as we enter elems frm there. So we maintain intervals for elems that can be entered. If at any leaf, interval is (leaf->data,leaf->data) - then we cant enter any elems as we could enter only 1 elem(leaf->data) and thats already entered. So return true

bool code(Node *root, int l, int r){
    if(!root){return false;}
    if(root){
        if(root->left==NULL && root->right==NULL){
            if(l==root->data && root->data==r){return true;}
            return false;
        }
        
        bool lef = code(root->left, l, root->data-1);// left subtree - l,root->data-1
        bool righ = code(root->right, root->data+1, r);// right subtree - root->data+1,r
        
        return lef || righ; // if left OR right subtree had any dead ends, return true
    }
    
}

bool isDeadEnd(Node *root){
    return code(root, 1, INT_MAX);
}