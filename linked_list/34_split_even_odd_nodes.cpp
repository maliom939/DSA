// Q - Given a link list of size N, modify the list such that all the even numbers appear before all the odd numbers in the modified list. The order of appearance of numbers within each segregation should be same as that in the original list.

Node* divide(int N, Node *head){
    Node *evenhead = new Node(-1);
    Node *oddhead = new Node(-1);
    Node *even = evenhead, *odd = oddhead;
    Node *curr = head;
    while(curr){
        if(curr->data % 2 ==0){
            even->next = curr;
            even = curr;
        }
        else{
            odd->next = curr;
            odd = curr;
        }
        curr = curr->next;
    }
    
    even->next = NULL; odd->next = NULL;
    
    Node *newhead = new Node(-1);
    Node *prev = newhead;
    
    if(evenhead->next!=NULL){
        prev->next = evenhead->next;
        prev = even;
    }
    
    if(oddhead->next != NULL){
        prev->next = oddhead->next;
        prev = odd;
    }
    
    return newhead->next;
}