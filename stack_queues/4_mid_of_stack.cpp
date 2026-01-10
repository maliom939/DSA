#include<bits/stdc++.h>
using namespace std;

// Q - find middle of stack
typedef struct nod{
    int data;
    struct nod *next;
    struct nod *prev;
}node;

// void insertion(node **head, int n){
//     node *tmp = new node();
//     tmp->data = n;
//     tmp->next = NULL;
//     if(*head==NULL){
//         tmp->prev = NULL;
//         *head = tmp;
//     }
//     else{
//         node *curr = *head;
//         while(curr->next!=NULL){
//             curr = curr->next;
//         }
//         tmp->prev = curr;
//         curr->next = tmp;
//     }
// }

node* create_node(int data){
    node* temp = new node();
    temp->data = data;
    temp->next = NULL;
    temp->prev = NULL;
    return temp;
}

// O(1), O(1) for push, pop, mid - use DLL with a mid pointer
void push(node **tail, int val, int &l, node **mid){
    node *tmp = create_node(val);
    (*tail)->next = tmp;
    tmp->prev = (*tail);
    (*tail) = tmp;
    l++;
    if(l==1){
        (*mid) = (*tail);
    }
    else if(l%2!=0){
        (*mid) = (*mid)->next;
    }
}

int pop(node **tail, int &l, node **mid){
    if(l==0){
        cout<<"\nEmpty stack";
        return -1;}
    int tmp = (*tail)->data;
    (*tail) = (*tail)->prev;
    l--;
    if(l==0){
        (*mid) = NULL;
    }
    else if(l%2==0){
        (*mid) = (*mid)->prev;
    }
    return tmp;
}

int getmid(node *mid){
    if(mid==NULL){
        cout<<"\nNo mid present";
        return -1;
    }
    return mid->data;
}

int main(){

    node *tail = new node();
    node *mid = NULL;
    int l=0;
    int c=1;
    while(c){
        cout<<"1:push, 2:pop, 3:getmid\n";
        int k;
        cin>>k;
        switch(k){
            case 1:
            {
                int val;
                cout<<"Enter val: ";
                cin>>val;
                push(&tail, val, l, &mid);
                break;
            }
            case 2:
            {
                int res = pop(&tail, l, &mid);
                cout<<"\nPopped: "<<res<<endl;
                break;
            }
                
            case 3:
            {
                int mid_elem = getmid(mid);
                cout<<"\nmid: "<<mid_elem<<endl;
                break;
            }
                
            default:
                break;
        }
        cout<<"\nContinue: ";
        cin>>c;
    }
    // tail = code(tail);

    return 0;
}