#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;
    
    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

void loopHere(Node* head, Node* tail, int position)
{
    if(position==0) return;
    
    Node* walk = head;
    for(int i=1; i<position; i++)
        walk = walk->next;
    tail->next = walk;
}

bool isLoop(Node* head)
{
    if(!head) return false;
    
    Node* fast = head->next;
    Node* slow = head;
    
    while( fast != slow)
    {
        if( !fast || !fast->next ) return false;
        fast=fast->next->next;
        slow=slow->next;
    }
    
    return true;
}

int length(Node* head)
{
    int ret = 0;
    while(head)
    {
        ret++;
        head = head->next;
    }
    return ret;
}

// soln starts frm here
class Solution
{
    public:
    //Function to remove a loop in the linked list.
    void removeLoop(Node* head)
    {
        if(head==NULL || head->next==NULL){
            return;
        }
        
        Node *s, *f;
        s = head, f = head;
        do{
            s = s->next;
            f = f->next->next;
        }while(s!=f && f!=NULL && f->next!=NULL); // travel ll till f and s meet or f reaches end
        // just remove the loop without losing any nodes
        
        if(f==NULL || f->next==NULL){// no loop
            return;
        }
        else{
            f = head;
            while(s!=f){// get to start of loop
                s = s->next;
                f = f->next;
            }
            
            while(f->next!=s){// travel to end of loop and disconnect
                f = f->next;
            }
            f->next = NULL;// f is on end of loop and its next is start of loop. so make f->next as null to remove loop
        }
    }
};