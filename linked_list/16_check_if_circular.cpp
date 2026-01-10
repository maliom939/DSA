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

bool isCircular(node *head)
{
   if(!head || head->next==NULL){return false;}
    if(head->next == head){return true;}
    
    node *slow = head, *fast = head;
    do{
        slow = slow->next;
        fast = fast->next->next;
    }while(fast!=NULL && fast->next!=NULL && slow!=fast);
    
    if(fast==NULL || fast->next==NULL){
        return false;
    }
    return true;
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
    if(isCircular(head)){
        cout<<"\nYes";
    }
    else{
        cout<<"\nNo";
    }
    return 0;
}