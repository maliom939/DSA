// Q - Given a BST and an integer K. Find the Kth Smallest element in the BST. 

// Logic - same logic as kth largest. Do inorder while maitaining count

Node *code(Node *root, int K, int *i){
    if(root==NULL || (*i) > K){
        return NULL;}
    
    Node *l = code(root->left, K, i);
    if(l!=NULL){ // if left subtree had the req elem, then return it
        return l;
    }
    (*i)++; // inc i to consider curr root
    if((*i)==K){
        (*i)++;
        return root;
    }
    
    Node *r = code(root->right, K, i); // get result frm right. If present, then r!=NULL else NULL
    return r;
    
}
int KthSmallestElement(Node *root, int K) {
    int i =0;
    Node *req = code(root, K, &i);
    if(req==NULL){return -1;} // return -1 if not present in BST
    return req->data;
}