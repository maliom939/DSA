#include<bits/stdc++.h>
using namespace std;

typedef struct nod{
    int x;
    struct nod *next, *down;
}node;

// Q - given a LL that has next and down pointers. merge them into a single LL in asc order.

void insertion(node *head, int n, int p){
    node *tmp = new node();
    tmp->next = NULL;
    tmp->x = n;
    tmp->down = NULL;

    if(head==NULL){
        head = tmp;
    }
    else{
        node *curr = head;
        while(p>1 && curr!=NULL){// get ll in which we have to insert.
            curr = curr->next;
            p--;
        }
        if(curr==NULL){
            curr = tmp;
        }
        else{
            while(curr->down!=NULL){
                curr = curr->next;
            }
            curr->next = tmp;
        }
    }
}

// start frm last ll. merge last 2 LL and return the merged LL. use this and 3rd last LL to merge them together to get another LL. repeat this until we merge the 1st LL and the LL obtained by merging all other(2-n) LL. Use recursion to do this.

node *flatten(node *head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    else{
        node *res, *tmp;
        res = new node();// res points to node b4 head.
        res->next = NULL;
        res->down = head;
        tmp = res;

        node *head2 = flatten(head->next);// get merged LL

        // merging the 2 LL(chk for merging 2 LL code). merge the curr LL and merged LL obtained using recusrion
        while(head && head2){// top points to the node b4 curr head node. it basically points to the prev of the curr node in final LL. we can use it to change LL.
            if(head->x<=head2->x){
                tmp->down = head;
                head = head->down;
                tmp = tmp->down;
            }
            else{
                tmp->down = head2;
                head2 = head2->down;
                tmp = tmp->down;
            }
        }
        if(head){// if any 1 ll is fully traversed, just make top point to the other LL
            tmp->down = head;
        }
        else{
            tmp->down = head2;
        }

        return res->down;
    }
}

int main(){
    int x, c, p;
    c=1;
    node *head = new node();
    head = NULL;
    return 0;
}