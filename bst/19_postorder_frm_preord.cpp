// Q - given preorder, make bst

// logic - get inord and store it in map. Then make bst using pre and inord
Node* make_bst(int pre[], unordered_map<int, int> mp, int l, int r, int*pos){
    if(l>r){return NULL;}
    Node *curr = newNode(pre[*pos]);
    (*pos)++;
    int in_ind = mp[curr->data];
    curr->left = make_bst(pre, mp, l, in_ind-1, pos);
    // if(curr->left){(*pos)++;}
    
    curr->right = make_bst(pre, mp, in_ind+1, r, pos);
    // if(curr->right){(*pos)++;}
    return curr;
}

// Better soln
// No need for inord. Maintain intervals
// If elem in interval, then add it and travel to it
// Else return NULL.

Node* make_bst_better(int pre[], int l, int r, int *pos, int n){
    if(l>r){return NULL;}
    if((*pos)==n || pre[*pos]<l || r<pre[*pos]){return NULL;}// (*pos)==n is imp.
    // if elem not in interval, then return NULL. Since we dont reach to below part, *pos wont be incr. So we stay at the same position. So recurse back till pre[*pos] fits into interval
    
    Node *curr = newNode(pre[*pos]);
    (*pos)++;
    curr->left = make_bst_better(pre, l, curr->data-1, pos, n);// interval for left (l,curr->data-1)
    curr->right = make_bst_better(pre, curr->data+1, r, pos, n);// interval for right (curr->data+1,r)
    return curr;
}

Node* post_order(int pre[], int size)
{
    // int inord[size];
    // for(int i=0; i<size; i++){inord[i]=pre[i];}
    // sort(inord, inord+size);
    // unordered_map<int, int> mp;
    // for(int i=0; i<size; i++){
    //     mp.insert({inord[i], i});
    // }
    int pos=0;
    // Node *root = make_bst(pre, mp, 0, size-1, &pos);
    
    Node *root = make_bst_better(pre, INT_MIN, INT_MAX, &pos, size);// interval for root (-INF, INF)
    return root;
}
