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


// Q - ques says rotate anti clk. i have done clk

node* rotate_clk(node *head, int k){
    node *curr = head;

    int l=1;
    while(curr->next != NULL){
        curr = curr->next;
        l++;
    }

    k = k%l;
    if(k==0){return head;}

    k = l-k;

    curr->next = head;
    head->prev = curr;

    while(k>0){
        k--;
        curr = curr->next;
        head = head->next;
    }

    curr->next = NULL;
    head->prev = NULL;
    return head;
}

int main(){
    int x,c,k;
    cin>>c;
    // c=1;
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
    node *tmp = rotate_clk(head, k);


    print(tmp);
    return 0;
}


/*
1 2 3 4 5 6 - 0
6 1 2 3 4 5 - 1
5 6 1 2 3 4 - 2
4 5 6 1 2 3 - 3
3 4 5 6 1 2 - 4
2 3 4 5 6 1 - 5

*/

/*
1 2 3 4 5 6 7 - 0
7 1 2 3 4 5 6 - 1
6 7 1 2 3 4 5 - 2
5 6 7 1 2 3 4 - 3
4 5 6 7 1 2 3 - 4
3 4 5 6 7 1 2 - 5
2 3 4 5 6 7 1 - 6
*/