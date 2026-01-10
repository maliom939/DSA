int leaf_lvl = -1;
bool code(Node *root, int lvl){
    if(root==NULL){return true;}
    if(root->left == NULL && root->right==NULL){
        if(leaf_lvl==-1){
            leaf_lvl = lvl;
            return true;
        }
        else{
            if(leaf_lvl!=lvl){
                return false;
            }
            return true;
        }
    }
    
    bool l, r;
    l = code(root->left, lvl+1);
    r = code(root->right, lvl+1);
    return l&&r;
}