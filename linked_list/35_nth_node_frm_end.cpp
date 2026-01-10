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

// Q - Given a linked list consisting of L nodes and given a number N. The task is to find the Nth node from the end of the linked list.

int getNthFromLast(node *head, int n)
{
    int l=0;
    node *curr = head;
    // while(curr){
    //   curr = curr->next;
    //   l++;
    // }
    
    // if(n>l){return -1;}
    
    // curr = head;
    // int i=1;
    // while(i<l-n+1){
    //     curr = curr->next;
    //     i++;
    // }
    // return curr->data;
    
    node *s = head, *f = head;
    int i=0;
    while(f && i<n){
        f = f->next;
        i++;
    }
    
    if(f==NULL && i<n){return -1;}
    
    while(f){
        s = s->next;
        f = f->next;
    }
    
    return s->data;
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
    // head = code(head);
    return 0;
}