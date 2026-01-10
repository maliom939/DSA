//Q - Given a binary tree. Find the size of its largest subtree that is a Binary Search Tree. Size is equal to the number of nodes in the subtree

// Logic - a node is considered to be in bst if its left & right subtree are bst and max(left_subtree)<root->data and root->data < min(right_subtree)

int find_bst(Node *root, int &min_val, int &max_val){// min_val - min value in curr tree. same for max_val
    if(!root){// for null nodes return 0
        min_val = INT_MAX;// min_val is used if NULL is on right. Since root->data should be < min(right), min_val = INT_MAX
        max_val = INT_MIN;// max_val is used if NULL is on left. Since root->data should be > max(leftt), max_val = INT_MIN
        return 0;
    }

    
    int lmin = INT_MAX, rmin = INT_MAX;
    int lmax = INT_MIN, rmax = INT_MIN;
    
    int l = find_bst(root->left, lmin, lmax);
    int r = find_bst(root->right, rmin, rmax);
    
    if(lmax<root->data && root->data<rmin){//if max(left_subtree)<root->data and root->data < min(right_subtree)
        min_val = min(lmin, root->data); // min_val in tree = min(left, root->data). We consider root->data cause there can be cases where left is NULL. In such cases lmin=INT_MAX
        max_val = max(rmax, root->data);// max_val in tree = max(right, root->data). We consider root->data cause there can be cases where right is NULL. In such cases rmac=INT_MIN
        return l+r+1;// num of nodes = left(nodes) + right(nodes) + 1
    }
    else{
        min_val = INT_MIN; // set min_val as INT_MIN so that when we do root->data<rmin its false
        max_val = INT_MAX; // set max_val as INT_MAX so that when we do lmax<root->data its false
        return max(l,r);
    }
}

int largestBst(Node *root)
{
    int num=1;
    int max=INT_MIN, min=INT_MAX;
    int ans = find_bst(root, min, max);
    return ans;
}