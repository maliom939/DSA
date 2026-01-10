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


// Q - Given a doubly linked list containing n nodes, where each node is at most k away from its target position in the list. The problem is to sort the given doubly linked list. 

//https://www.youtube.com/watch?v=dYfM6J1y0mU

// we first insert k elems in the heap. then 
struct Customcompare{
    bool operator()(node* a, node *b){
        return a->data > b->data;
    }
};

node* code(node *head, int k){
    node *pre = create_node(-1);
    pre->next = head;

    node *newhead = pre;
    priority_queue<node*, vector<node*>, Customcompare> pq;
    int i=0;
    node *curr = head;

    while(i<k && curr!=NULL){
        i++;
        pq.push(curr);
        curr = curr->next;
    }

    while(curr){
        pq.push(curr);
        curr = curr->next;
        node *tmp = pq.top();
        pq.pop();
        pre->next = tmp;
        tmp->prev = pre;
        pre = tmp;
        
    }

    while(!pq.empty()){
        node *tmp = pq.top();
        pq.pop();
        pre->next = tmp;
        tmp->prev = pre;
        tmp->next = NULL;
        pre = tmp;
    }

    return newhead->next;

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