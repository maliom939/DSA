#include<bits/stdc++.h>
using namespace std;

typedef struct nod{
    int data;
    struct nod *next;
}node;

void insertion(node **head, int n){
    node *tmp = new node();
    tmp->data = n;
    tmp->next = NULL;
    if(*head==NULL){
        *head = tmp;
    }
    else{
        node *curr = *head;
        while(curr->next!=NULL){
            curr = curr->next;
        }
        curr->next = tmp;
    }
}

node* create_node(int data){
    node* temp = new node();
    temp->data = data;
    temp->next = NULL;
    return temp;
}
 
void print(node* head){
 
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Q - Given a Cirular Linked List of size N, split it into two halves circular lists. If there are odd number of nodes in the given circular linked list then out of the resulting two halved lists, first list should have one node more than the second list. The resultant lists should also be circular lists and not linear lists.

void splitList(node *head, node **head1_ref, node **head2_ref)
{
    if(!head){
        *head1_ref = NULL;
        *head2_ref = NULL;
        return;
    }
    
    if(head->next == NULL){
        *head1_ref = head;
        *head2_ref = NULL;
        return;
    }
    
    node *slow = head, *fast = head, *prev = head;
    do{
        slow = slow->next;
        // prev = fast;
        fast = fast->next->next;
    }while(fast->next!=head && fast->next->next!=head); // we use fast && fast->next!=head, then 1st half gets more elems than 2nd
    
    *head2_ref = slow->next;
    if(fast->next->next == head){
        fast->next->next = *head2_ref;
    }
    else{
        fast->next = *head2_ref;
    }
    slow->next = head;
    *head1_ref = head;
}

node* code(node *head){

}

int main(){
    int x,c,k;
    c=1;
    node *head = new node();
    head = NULL;
    while(c){
        cout<<"\nEnter num: ";
        cin>>x;
        insertion(&head, x);
        cout<<"Continue: ";
        cin>>c;
    }
    // cout<<"\nEnter k: ";
    // cin>>k;
    head = code(head);
    return 0;
}