
// Q - Given K sorted linked lists of different sizes. The task is to merge them in such a way that after merging they will be a single sorted linked list.

// we are given k ll. each of them is sorted in asc. we have to merge all ll into 1 sorted ll
// we use the merge technique of mergesrt
// given 2 lists, merge the 2 lists
// divide the arr of ll using mid = (r+l)/2. get sorted ll frm 2 recursive calls and merge them
Node *merge(Node *l1, Node *l2){
    Node *head = new Node(-1);
    Node *prev = head;
    
    Node *curr1 = l1, *curr2=l2;
    while(curr1 && curr2){
        if(curr1->data <= curr2->data){
            prev->next = curr1;
            prev =curr1;
            curr1 = curr1->next;
        }
        else{
            prev->next = curr2;
            prev = curr2;
            curr2 = curr2->next;
        }
    }
    
    if(curr1){
        prev->next = curr1;
    }
    
    if(curr2){
        prev->next = curr2;
    }
    
    return head->next;
}

Node *mergesrt(Node *arr[], int l, int r){
    if(l==r){
        return arr[l];
    }
    if(l<r){
        int mid = l + (r-l)/2;
        Node *l1 = mergesrt(arr, l, mid);
        Node *l2 = mergesrt(arr, mid+1, r);
        
        Node *head = merge(l1, l2);
        return head;
    }    
}

//Function to merge K sorted linked list.
Node * mergeKLists(Node *arr[], int K){    
    Node *head = mergesrt(arr, 0, K-1);
    return head;
}