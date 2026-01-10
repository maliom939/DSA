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

// Q - Given a linked list of N nodes where nodes can contain values 0s, 1s, and 2s only. The task is to segregate 0s, 1s, and 2s linked list such that all zeros segregate to head side, 2s at the end of the linked list, and 1s in the mid of 0s and 2s.

// make 3 heads for 0,1,2. then add nodes having 0|1|2 to their respective ll. Then combine the 3 ll
node* segregate(node *head) {
    if(!head || head->next==NULL){return head;}
    
    
    node *zerohead = new node();
    node *onehead = new node();
    node *twohead = new node();
    
    node *zeroes = zerohead, *ones = onehead, *twos = twohead;
    
    node *curr = head;
    
    while(curr){
        if(curr->data==0){
            zeroes->next = curr;
            zeroes = curr;
        }
        else if(curr->data == 1){
            ones->next = curr;
            ones = curr;
        }
        else{
            twos->next = curr;
            twos = curr;
        }
        curr = curr->next;
    }
    
    node *newhead = new node();
    node *prev = newhead;
    prev->next = head;
    
    zeroes->next = NULL;
    ones->next = NULL;
    twos->next = NULL;
    
    if(zerohead->next){
        prev->next = zerohead->next;
        prev = zeroes;
    }
    if(onehead->next){
        prev->next = onehead->next;
        prev = ones;
    }
    if(twohead->next){
        prev->next = twohead->next;
    }
    
    return newhead->next;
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
    node *newhead = segregate(head);
    return 0;
} 