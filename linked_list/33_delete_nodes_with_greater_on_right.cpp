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

// Q - Given a singly linked list, remove all the nodes which have a greater value on its following nodes.
// so we have to find nodes st all nodes to a node have data smaller than equal to curr node's data

node *reverse(node *head){
    node *prev = NULL, *curr = head, *nex;
    while(curr){
        nex = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nex;
    }
    return prev;
}

// reverse the ll and do 1 of the following

// O(N), O(N) - use Next greater elem's  logic. keep a stack and push elems into it. pop all elems lesser<= to curr node. 

//O(N), O(1) - use a maxelem var to indicate max value to its right. 
node *compute(node *head){
    if(!head || head->next==NULL){return head;}
    
    node *rev = reverse(head);
    // stack<int> st;
    // st.push(rev->data);
    
    int max_elem = INT_MIN;
    node *curr = rev;
    
    node *newhead = new node();
    node *prev = newhead;
    
    // prev->next = curr;
    // prev = curr;
    // curr = curr->next;
    
    while(curr){
        // while(!st.empty() && st.top()<=curr->data){
        //     st.pop();
        // }
        
        if(curr->data >= max_elem){
            prev->next = curr;
            prev = curr;
        }
        max_elem = max(curr->data, max_elem);
        // if(st.empty()){
        //     prev->next = curr;
        //     prev = curr;
        // }
        // st.push(curr->data);
        curr = curr->next;
    }
    
    prev->next = NULL;
    return reverse(newhead->next);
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
    node *newhead = compute(head);
    return 0;
}