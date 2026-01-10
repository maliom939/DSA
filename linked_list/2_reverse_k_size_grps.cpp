#include<bits/stdc++.h>
using namespace std;

//Given a linked list of size N. The task is to reverse every k nodes (where k is an input to the function) in the linked list. If the number of nodes is not a multiple of k then left-out nodes, in the end, should be considered as a group and must be reversed

//https://www.youtube.com/watch?v=BfQeP6XEXEc
struct node{
    int data;
    struct node* next;
    
    node(int x){
        data = x;
        next = NULL;
    }
    
};

/* Function to print linked list */
void printList(struct node *node)
{
    while (node != NULL)
    {
        printf("%d ", node->data);
        node = node->next;
    }
    printf("\n");
}

class Solution {
public:
    node* reverseKGroup(node* head, int k) {
        if(!head || !head->next || k == 1) return head;
        int n = 0; // count
        node *curr = head;
        while(curr){// get length of LL
            n++;
            curr = curr->next;
        }

        node *prev = nullptr, *next;
        node *t1 = nullptr, *t2 = head;
        curr = head;

        // do dry run for better understanding

        node *newHead = NULL;
        // prev, curr, next are used for normal reversing of ll
        // newhead is the head of resultant ll
        // t2 points to start of grp which then becomes end of that grp(tail of that grp after reversal). its used to maintain a temporary link b/w tail of grp after reversal and start of next grp. this link is then severed by t1.
        // t1 is tail of prev grp(after curr grp is reverse, it becomes prev grp and its start becomes tail) which is used to point to head of curr grp(head of curr grp after its reversal)

        //t2 maintains relation of curr grp with nxt grp
        //t1 maintains relation of prev grp with curr grp
        
        while(n >= k){
            for(int i = 0; i < k; i++){// reverse k sized grp
                next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
            }

            // after reversing prev points to last elem of curr grp whereas curr,next point to 1st elem of next grp
            if(!newHead) newHead = prev;//if newHead is empty, then after reversing prev becomes the head
            if(t1) t1->next = prev;
            t2->next = curr; 
            t1 = t2;// t1 is now the tail of curr grp. it would be used to link with next grps start
            t2 = curr;
            prev = nullptr; // we use t1,t2 to maitain links b/w grp. so theres no need to preserve prev
            n -= k;

        }

        while(curr!=NULL){//reverse the remaining elems
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        t1->next = prev;// t1 is tail of prev grp. so we use it to point to curr grp
        return newHead;
    }   
};

int main()
{
    // int t;
    // cin>>t;
     
    // while(t--)
    // {
    struct node* head = NULL;
    struct node* temp = NULL;
    int n;
    cout<<"Enter n: ";
    cin >> n;
    cout<<"\nEnter elems: ";
    for(int i=0 ; i<n ; i++)
    {
        int value;
        cin >> value;
        if(i == 0)
        {
            head = new node(value);
            temp = head;
        }
        else
        {
            temp->next = new node(value);
            temp = temp->next;
        }
    }
    
    int k;
    cout<<"\nEnter k: ";
    cin>>k;
    
    Solution ob;
    head = ob.reverseKGroup(head, k);
    printList(head);
    //}
     
    return 0;
}