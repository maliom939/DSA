// Q - Given two BSTs containing N1 and N2 distinct nodes respectively and given a value x. Your task is to complete the function countPairs(), that returns the count of all pairs from both the BSTs whose sum is equal to x

// IMP - BETTER WAY IS TO STORE ALL ELEMS OF TREE1 IN MAP AND THEN TRAVEL TREE2 AND CHECK IF ITS PAIR IS PRESENT IN MAP OR NOT. NOT DONE THIS - O(N), O(N)

// Logic - for every node in tree1, find its pair in tree2. O(N^2)
Node *find_pair(Node *root, int d){
    if(root==NULL){
        return NULL;
    }
    else if(root->data == d){
        return root;
    }
    else if(root->data > d){
        return find_pair(root->left, d);
    }
    else{
        return find_pair(root->right, d);
    }
}
void preorder(Node *root1, Node *root2, int *cnt, int s){// preorder to travel every node of tree1. We can use any other traversal for tree1
    if(root1!=NULL){
        Node *tmp = find_pair(root2, s-root1->data);
        if(tmp!=NULL){
            (*cnt)++;
        }
        preorder(root1->left, root2, cnt, s);
        preorder(root1->right, root2, cnt, s);
    }
}

int countPairs(Node* root1, Node* root2, int x)
{
    int cnt=0;
    preorder(root1, root2, &cnt, x);
    return cnt;
}