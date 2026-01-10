
// Logic - for each node check if it lies in given range
bool code(Node *root, int l, int r){
    if(root==NULL){return true;}
    
    if(l<= root->data && root->data <=r){
        bool left = code(root->left, l, root->data-1);
        bool right = code(root->right, root->data+1, r);
        return left&&right;
    }
    return false;
    
}
bool isBST(Node* root) 
{
    return code(root, INT_MIN, INT_MAX);
}