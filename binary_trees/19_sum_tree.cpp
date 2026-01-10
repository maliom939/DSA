//Given a Binary Tree of size N , where each node can have positive or negative values. Convert this to a tree where each node contains the sum of the left and right sub trees of the original tree. The values of leaf nodes are changed to 0.


int sumtree(Node *node){
    if(node->left==NULL && node->right==NULL){
        int tmp = node->data;
        node->data = 0;
        return tmp;
    }
    
    int t1=0, t2=0;
    if(node->left!=NULL){
        t1 = sumtree(node->left);
    }
    if(node->right!=NULL){
        t2 = sumtree(node->right);
    }
    
    int tmp = t1+t2+node->data;
    node->data = t1+t2;
    return tmp;
}