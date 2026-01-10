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


//https://www.youtube.com/watch?v=DZXb4UGl-v4

// we maintain small and large pointers. every time a node less than piv occurs, we add it to end of list indicated by small. do the same for nodes having data more than piv with large.
// for the piv pointer, just remove it frm the ll and return it
// make ends of small and large lists as null to get 2 seperate lists
node *partition(node *head, node **small, node **large){
    node *curr = head;
    // *small = new node();
    // *large = new node();

    node *sp = *small;
    node *lp = *large;

    node *piv = head;

    while(curr){
        if(curr!=piv){
            if(curr->data <= piv->data){
                sp->next = curr;
                sp = sp->next;
            }
            else{
                lp->next = curr;
                lp = lp->next;
            }
        }
        curr = curr->next;  
    }

    sp->next = NULL;
    lp->next = NULL;

    *small = (*small)->next;
    *large = (*large)->next;
    return piv;
}

void quicksort(node **head){
    if(*head==NULL || (*head)->next==NULL){return;}

    node *small, *large;
    small = new node();
    large = new node();
    node *piv = partition(*head, &small, &large);
    quicksort(&small);
    quicksort(&large);

    node *curr = piv;
    if(small){// in case small ==NULL -> no small elem exists, piv is smallest elem
        curr = small;
        while(curr->next!=NULL){
            curr = curr->next;
        }
        curr->next = piv;
    }
    
    
    piv->next = large;

    if(small){
        *head = small;
    }
    else{
        *head = piv;
    }
    // *head = small;
}


int main(){
    int x,c,k;
    cout<<"Enter num of elem: ";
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
    // cout<<"\nEnter k: ";
    // cin>>k;
    quicksort(&head);

    print(head);
    return 0;
}