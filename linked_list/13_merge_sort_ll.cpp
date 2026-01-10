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

node* create_node(int data)
{
    node* temp = new node();
    temp->data = data;
    temp->next = NULL;
    return temp;
}
 
void print(node* head)
{
 
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void get_middle(node *head, node **first, node **second){
    node *s = head, *f = head->next;
    while(f!=NULL && f->next != NULL){
        s = s->next;
        f = f->next->next;
    }
    
    *first = head;
    *second = s->next;
    s->next = NULL;
}

node *merge(node *first, node *second){
    if(first->data > second->data){
        node *tmp = first;
        first = second;
        second = tmp;
    }
    node *head = new node();
    node *prev = head;

    while(first!=NULL && second!=NULL){
        if(first->data<=second->data){
            prev->next = first;
            prev = prev->next;
            first = first->next;
        }
        else{
            prev->next = second;
            prev = prev->next;
            second = second->next;
        }
    }
    
    if(first){
        prev->next = first;
    }
    if(second){
        prev->next = second;
    }
    head = head->next;
    return head;
}

void mergesrt(node **head){
    if(!(*head) || (*head)->next == NULL){return;}

    node *curr = *head;
    node *first;
    node *second;
    get_middle(curr, &first, &second);
    mergesrt(&first);
    mergesrt(&second);
    *head = merge(first, second);
}


node* mergeSort(node* head) {
    mergesrt(&head);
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
    head = mergeSort(head);
    print(head);
    return 0;
}