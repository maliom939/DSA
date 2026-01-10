// Q - Given a Binary search tree. Your task is to complete the function which will return the Kth largest element without doing any modification in Binary Search Tree.

// Logic - since inorder is sorted, do inorder while keeping a count
int i, ans=-1;
void code(Node *root, int K){
    if(root!=NULL){
        code(root->right, K);
        i++;
        if(i==K){
            ans = root->data;
        }
        code(root->left, K);
    }
}

int kthLargest(Node *root, int K)
{
    i=0;
    ans=-1;
    code(root, K);
    return ans;
}