// Q - Given a binary tree of size N. Your task is to complete the function sumOfLongRootToLeafPath(), that find the sum of all nodes on the longest path from root to leaf node. If two or more paths compete for the longest path, then the path having maximum sum of nodes is being considered.


int getsum(Node *root, int &sum){
    if(root==NULL){
        sum = 0;
        return 0;
    }
    if(root->left == NULL && root->right == NULL){
        sum = root->data;
        return 0;
    }
    
    int ls=0, rs=0;
    int lh = getsum(root->left, ls);
    int rh = getsum(root->right, rs);
    
    if(lh>rh){
        sum = ls + root->data;
        return lh+1;
    }
    else if(lh<rh){
        sum = rs + root->data;
        return rh+1;
    }
    else{
        sum = max(ls,rs) + root->data;
        return lh+1;
    }
}

int sumOfLongRootToLeafPath(Node *root)
{
    int sum = 0;
    int h = getsum(root, sum);
    return sum;
}