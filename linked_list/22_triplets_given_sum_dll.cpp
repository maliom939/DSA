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

vector<pair<int, pair<int, int>>> code(node *head, int k){
    vector<pair<int, pair<int, int>>> res;
    
    if(!head){return res;}

    node *first = head;
    node *last = head;
    int l=0;
    while(last->next!=NULL){
        last = last->next;
        l++;
    }

    if(l<3){return res;}

    if(first->data + first->next->data + first->next->next->data > k){return res;}
    if(last->data + last->prev->data + last->prev->prev->data < k){return res;}

    node *start = head;
    while(start->next->next->next!=NULL){
        node *l = start->next, *r = last;
        int def = k - start->data;
        while(l!=r){
            if(l->data + r->data <def){
                l = l->next;
            }
            else if(l->data + r->data > def){
                r = r->prev;
            }
            else{
                pair<int, pair<int, int>> tmp;
                tmp.first = start->data;
                tmp.second.first = l->data;
                tmp.second.second = r->data;
                res.push_back(tmp);

                int curr_elem = l->data;
                while(l->data==curr_elem && l!=r){
                    l = l->next;
                }

                curr_elem = r->data;
                while(r->data == curr_elem && l!=r){
                    r = r->prev;
                }
            }
        }
        start = start->next;
    }

    return res;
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
    cout<<"\nEnter k: ";
    cin>>k;
    vector<pair<int, pair<int, int>>> res;
    res = code(head, k);

    cout<<"\nTriplets\n";
    for(auto i: res){
        cout<<i.first<<" "<<i.second.first<<" "<<i.second.second<<"\n";
    }
    return 0;
}