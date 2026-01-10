// Given a root node reference of a BST and a key, delete the node with the given key in the BST. Return the root node reference (possibly updated) of the BST.

// Basically, the deletion can be divided into two stages:
// Search for a node to remove.
// If the node is found, delete the node.


TreeNode* del_node(TreeNode *root){
    if(root->left==NULL && root->right==NULL){// if leaf node, return null
        return NULL;
    }
    if(root->left!=NULL){// if left child exists, then we go for inorder predecessor
        TreeNode *prev = root;
        TreeNode *curr = root->left;
        
        if(curr->right==NULL){// this is when the left of root has no right child. So in this case we replace left child the node.
            curr->right = root->right;// node might have right child. So we make right child as right of node->left
            root = curr;
            return root;
        }
        else{// if node->left->right exists, then we try to find rightmost node
            while(curr->right!=NULL){
                prev = curr;// prev maintains parent of curr
                curr = curr->right;
            }
            prev->right = curr->left;// when curr becomes node, it wont have any right child(if it had then we would have gone deeper to find inord predecessor). The left child of curr is assigned to right of parent
            root->val = curr->val;
            delete(curr);
            return root;
        }
        
    }
    else{// if left child dosent exists, then we go for inorder successor
        TreeNode *prev = root;
        TreeNode *curr = root->right;
        if(curr->left==NULL){
            curr->left = root->left;
            root = curr;
            return root;
        }
        else{
            while(curr->left!=NULL){
                prev = curr;
                curr = curr->left;
            }
            prev->left = curr->right;
            root->val = curr->val;
            delete(curr);
            return root;
        }
    }
}

// search for the node. We have to update left/right also as they might point to a new node
TreeNode* deleteNode(TreeNode* root, int key) {
    if(root==NULL){
        return root;
    }
    else if(root->val == key){
        root = del_node(root);
        return root;
    }
    else if(root->val<key){
        root->right = deleteNode(root->right, key);
        return root;
    }
    else{
        root->left = deleteNode(root->left, key);
        return root;
    }
}