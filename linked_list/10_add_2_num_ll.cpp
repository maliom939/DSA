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

//Q - Given two numbers represented by two linked lists of size N and M. The task is to return a sum list.

//reverse the ll, then add each elem
node* reverse_ll(node *head, int &l){
    if(!head){
        return head;
    }
    if(head->next==NULL){
        return head;
    }
    l = 0;
    node *prev = NULL, *curr = head, *nex ;
    while(curr){
        nex = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nex;
        
        l++;
    }
    
    return prev;
}

//Function to add two numbers represented by linked list.
node* addTwoLists(node* first, node* second)
{
    // int l1 = 0, l2=0;
    // node *r1 = reverse_ll(first, l1);
    // node *r2 = reverse_ll(second, l2);
    
    // if(l2>l1){
    //     node *tmp = r1;
    //     r1 = r2;
    //     r2 = tmp;
    // }
    
    // node *curr1, *curr2, *prev = NULL;
    // curr1 = r1, curr2=r2;
    // int c = 0;
    // while(curr2){
    //     curr1->data = curr1->data + curr2->data + c;
    //     if(curr1->data>9){
    //         curr1->data -= 10;
    //         c=1;
    //     }
    //     else{
    //         c=0;
    //     }
    //     prev = curr1;
    //     curr1 = curr1->next;
    //     curr2 = curr2->next;
    // }
    // while(c==1){
    //     if(!curr1){
    //         node *tmp = new node(1);
    //         prev->next = tmp;
    //         break;
    //     }
    //     else{
    //         curr1->data +=1;
    //         if(curr1->data>9){
    //             curr1->data -=10;
    //             c=1;
    //         }
    //         else{
    //             c=0;
    //         }
    //         prev = curr1;
    //         curr1 = curr1->next;
    //     }
    // }
    
    // first = reverse_ll(r1, l1);
    // return first;
    int l1, l2;
    first = reverse_ll(first, l1);
    second = reverse_ll(second, l2);
    node *head = new node();
    int sum=0, carry=0;
    node *curr = head;
    
    while(first || second || carry){
        sum = 0;
        if(first!=NULL){
            sum+=first->data;
            first = first->next;
        }
        if(second!=NULL){
            sum+=second->data;
            second = second->next;
        }

        sum += carry;
        carry = sum/10;
        sum = sum % 10;

        node *tmp = new node();
        tmp->data = sum;
        tmp->next = NULL;
        curr->next = tmp;
        curr = curr->next;

    }
    head = head->next;
    head = reverse_ll(head, l1);
    // head = head->next;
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