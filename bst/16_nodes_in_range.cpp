//Q-Given a Binary Search Tree (BST) and a range l-h(inclusive), count the number of nodes in the BST that lie in the given range.
// The values smaller than root go to the left side
// The values greater and equal to the root go to the right side


void code(Node *root, int l, int r, int *i){
    if(!root){return;}
    
    if(l<= root->data && root->data<=r){// if curr node in range, call left and right subtree with root->data as 1 of the ends in both cases
        (*i)++;
        code(root->left, l, root->data, i);
        code(root->right, root->data, r, i);
    }
    else if(root->data<l){// if curr root's data<lower_limit, go for the elem on right of root as they are > root
        code(root->right, l, r, i);
    }
    else{//root->data > r
        // if curr root's data>upper_limit, go for the elem on left of root as they are < root
        code(root->left, l, r, i);
    }
}
int getCount(Node *root, int l, int h)
{
    int i=0;
    code(root, l, h, &i);
    
    return i;
}
