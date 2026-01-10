//Q-Given a Binary Tree, convert it to Binary Search Tree in such a way that keeps the original structure of Binary Tree intact.

// Logic - get inorder of binary tree, sort it to get inorder of BST. Then do inorder of binary tree and replace each elem with an elem of the sorted inorder.

void inorder(Node *root, vector<int> &inord){
    if(root){
        inorder(root->left, inord);
        inord.push_back(root->data);
        inorder(root->right, inord);
    }
}

Node *maketree(Node *root, vector<int> inord, int &i){
    if(root && i<inord.size()){
        root->left = maketree(root->left, inord, i);
        root->data = inord[i++];
        root->right = maketree(root->right, inord, i);
        return root;
    }
    else{
        return NULL;
    }
}
Node *binaryTreeToBST (Node *root)
{
    vector<int> inord;
    inorder(root, inord);
    sort(inord.begin(), inord.end());
    int i=0;
    return maketree(root, inord, i);
}