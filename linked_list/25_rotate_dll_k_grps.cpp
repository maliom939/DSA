#include<bits/stdc++.h>
using namespace std;

typedef struct nod{
    int data;
    struct nod *next;
    struct nod *prev;
}node;

void insertion(node **head, int n){
    node *tmp = new node();
    tmp->data = n;
    tmp->next = NULL;
    if(*head==NULL){
        tmp->prev = NULL;
        *head = tmp;
    }
    else{
        node *curr = *head;
        while(curr->next!=NULL){
            curr = curr->next;
        }
        tmp->prev = curr;
        curr->next = tmp;
    }
}

node* create_node(int data){
    node* temp = new node();
    temp->data = data;
    temp->next = NULL;
    temp->prev = NULL;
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

node* code(node *head, int k){
    if(!head || head->next==NULL){return head;}

    // node *curr = head;
    // int l=0;
    // while(curr){
    //     l++;
    //     curr = curr->next;
    // }

    // curr = head;
    // node *pre = NULL, *nex;
    // node *t1 = NULL;
    // node *t2 = curr;

    // while(l>=k){
    //     for(int i=0; i<k; i++){
    //         nex = curr->next;
    //         if(pre){
    //             pre->prev = curr;
    //         }
    //         curr->prev = nex;
    //         curr->next = pre;
    //         pre = curr;
    //         curr = nex;
    //     }

    //     pre->prev = t1;
    //     t2->next 
    //     l-=k;
    // }

    node *curr = head, *nex = NULL;
    node *newhead = NULL;
    int i=0;
    while(curr!=NULL && i<k){
        i++;
        nex = curr->next;
        newhead = curr;
        curr->next = curr->prev;
        curr->prev = nex;
        curr = nex;
    }

    if(curr){
        head->next = code(curr, k);
        if(head->next != NULL){
            head->next->prev = head;
        }
        
    }
    else{
        head->next = NULL;
    }
    return newhead;
}

int main(){
    int x,c,k;
    cin>>c;
    node *head = new node();
    head = NULL;
    while(c){
        c--;
        cout<<"\nEnter num: ";
        cin>>x;
        insertion(&head, x);
        // cout<<"Continue: ";
        // cin>>c;
    }
    cout<<"\nEnter k: ";
    cin>>k;
    node *newhead = code(head, k);
    print(newhead);
    return 0;
}