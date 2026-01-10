
void findPreSuc(Node* root, Node*& pre, Node*& suc, int key)
{
    pre = NULL, suc = NULL;
    while(root!=NULL && root->key!=key){
        if(root->key < key){
            pre = root;
            root = root->right;
        }
        else{
            suc = root;
            root = root->left;
        }
    }
    
    if(root!=NULL){
        Node *tmp = root;
        if(tmp->left!=NULL){
            pre = tmp->left;
            tmp = tmp->left;
            while(tmp->right!=NULL){
                tmp = tmp->right;
                pre = tmp;
            }
        }
        if(root->right!=NULL){
            suc = root->right;
            root = root->right;
            while(root->left!=NULL){
                root = root->left;
                suc = root;
            }
        }
    }
}