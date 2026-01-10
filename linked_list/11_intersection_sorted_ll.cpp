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



node* findIntersection(node* head1, node* head2)
{

    //O(N), O(N) - push elems of a list into set and chk if elem of next list are present in set or not
    // unordered_set<int> m;
    // node *curr = head2;
    // while(curr){
    //     m.insert(curr->data);
    //     curr = curr->next;
    // }
    
    // node *res = NULL, *ptr=NULL;
    // curr = head1;
    // while(curr){
    //     if(m.find(curr->data)!=m.end()){
    //         if(!res){
    //             res = new node(curr->data);
    //             ptr = res;
    //         }
    //         else{
                
    //             node *tmp = new node(curr->data);
    //             ptr->next = tmp;
    //             ptr = ptr->next;
    //         }
    //         m.erase(curr->data);
    //     }
    //     curr = curr->next;
    // }
    // return res;
    


    //O(N), O(1) - since lists are sorted, we can chk if curr1->data = curr2->data or not. if curr1 is smaller then we inc it so as to chk if next elem in list1 is == curr2 or not
    node *head = new node();
    node *prev = head;
    while(head1 && head2){
        if(head1->data < head2->data){
            head1 = head1->next;
        }
        else if(head2->data < head1->data){
            head2 = head2->next;
        }
        else{
            node *tmp = new node();
            tmp->data = head1->data;
            prev->next = tmp;
            prev = prev->next;
            int curr_data = head1->data;
            while(head1 && head1->data == curr_data){
                head1 = head1->next;
            }
            while(head2 && head2->data == curr_data){
                head2 = head2->next;
            }
        }
    }
    
    return head->next;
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
    c=1;
    node *head2 = new node();
    head2 = NULL;
    while(c){
        cout<<"\nEnter num: ";
        cin>>x;
        insertion(&head2, x);
        cout<<"Continue: ";
        cin>>c;
    }
    // cout<<"\nEnter k: ";
    // cin>>k;
    node *intersect = findIntersection(head, head2);
    return 0;
}