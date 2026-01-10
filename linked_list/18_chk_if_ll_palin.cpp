#include<bits/stdc++.h>
using namespace std;

typedef struct Nod{
    int x;
    struct Nod *next;
}Node;

void insertion(Node **head, int n){
    Node *tmp = new Node();
    tmp->x = n;
    tmp->next = NULL;

    if(*head == NULL){
        *head = tmp;
    }
    else{
        Node *curr = (*head);
        while(curr->next != NULL){
            curr = curr->next;
        }
        curr->next = tmp;

    }
}

Node *reverse(Node *head){
    Node *prev, *curr, *nex;
    prev = NULL;
    curr = head;
    //nex = head->next;
    while(curr){
        nex = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nex;
    }
    return prev;
}

// find the middle node, then reverse the ll after middle. then compare the both halves till the 2nd half is null
bool palindrome(Node *head){
    Node *curr = head;
    if(!head || head->next == NULL){
        return true;
    }

    // This uses slow, fast method to find middle on list

    Node *s, *f;
    s = head;
    f = head;
    while(f->next!=NULL && f->next->next != NULL){// we have used f->next!=NULL && f->next->next != NULL cause we need s to point to prev of middle(for even len) or to the middle elem(for odd len). This is so that we can use s->next for both cases to get head of 2nd sublist.
    // IMP - use f->next!=NULL && f->next->next != NULL and not the other way arnd, else we wont get proper ans
        s = s->next;
        f = f->next->next;
    }

    Node *head2 = reverse(s->next);
    s->next = head2;

    curr=head;
    
    while(head2!=NULL){
        if(curr->x != head2->x){
            return false;
        }
        else{
            curr = curr->next;
            head2 = head2->next;
        }
    }
    return true;
}

int main(){
    Node *head1;
    head1 = NULL;
    int x, c=1;
    cout<<"\nL1\n";
    while(c){
        cout<<"Enter elem: ";
        cin>>x;
        insertion(&head1, x);
        cout<<"Continue: ";
        cin>>c;
    }

    Node *curr = head1;
    cout<<"\nLL: ";
    while(curr){
        cout<<curr->x<<" ";
        curr = curr->next;
    }

    if(palindrome(head1)){
        cout<<"\nIts palindrome";
    }
    else{
        cout<<"\nIt isnt palindrome";
    }
    return 0;
}