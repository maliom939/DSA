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

// we can use a O(N), O(N) soln- recurse through the ll till we reach end. add 1 to end and then add 1 to prev nodes if needed


// O(N), O(1) - find node not having 9 thats not the tail node(elem_not_9)
// inc tail node. if tail node was 9, then check the elem_not_9. if its not null that means theres a node thats not 9. we inc this node by 1 and make nodes after it as 0 (23499->23500)
// if elem_not_9 is NULL, that means theres no node thats not 9(999->1000). so we create a new node, make it 1 and make it as new head. then make rest nodes as 0 
node* code(node *head){
    node *elem_not_9 = NULL;
    node *curr = head;

    while(curr->next!=NULL){
        if(curr->data != 9){
            elem_not_9 = curr;
        }
        curr = curr->next;
    }

    if(curr->data!=9){
        (curr->data)++;
        return head;
    }

    if(elem_not_9 == NULL){
        elem_not_9 = new node();
        elem_not_9->data = 0;
        elem_not_9->next = head;
        head = elem_not_9;
    }

    curr = elem_not_9;
    curr->data++;
    curr = curr->next;

    while(curr!=NULL){
        curr->data = 0;
        curr = curr->next;
    }

    return head;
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