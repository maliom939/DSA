// Two trees are called isomorphic if one can be obtained from another by a series of flips, i.e. by swapping left and right children of several nodes. Any number of nodes at any level can have their children swapped. Two empty trees are isomorphic. Basically we can swaps children of a node(left becomes right & vice versa)

// Logic - 

bool isIsomorphic(Node *root1,Node *root2){
    // if(root1==NULL){return true;}
    if(root1==NULL && root2==NULL){return true;}//if both nodes are null, then true
    if(!root1 or !root2){return false;}// if 1's null and other isnt then false
    if(root1->data!=root2->data){return false;}// if val of 1 != val of 2nd, then false
    
    // reaching here means root1->data == root2->data
    bool a = isIsomorphic(root1->left, root2->left) && isIsomorphic(root1->right, root2->right);// chk if left-left and right-right works
    bool b = isIsomorphic(root1->right, root2->left) && isIsomorphic(root1->left, root2->right);// chk if left-right and right-left works
    
    return a or b;// return any of them