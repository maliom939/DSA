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

vector<pair<int, int>> code(node *head, int k){
    vector<pair<int, int>> res;
    if(!head || head->next==NULL){return res;}

    node *first = head;
    node *second = head;
    while(second->next!=NULL){// reach last node
        second = second->next;
    }

    int curr_sum=0;
    // vector<pair<int, int>> res;
    
    if(first->data + second->data <k || first->data + first->next->data > k){return res;}

    while(first != second){
        curr_sum = first->data + second->data;
        if(curr_sum<k){
            first = first->next;
        }
        else if(curr_sum>k){
            second = second->prev;
        }
        else{
            pair<int, int> tmp;
            tmp.first = first->data;
            tmp.second = second->data;

            int tmp_val = first->data;
            while(first->data==tmp_val && first!=second){
                first = first->next;
            }

            tmp_val = second->data;
            while(second->data==tmp_val && first!=second){
                second = second->prev;
            }

            res.push_back(tmp);
        }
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

    // print(head);
    cout<<"\nEnter k: ";
    cin>>k;
    vector<pair<int, int>> res;
    res = code(head, k);

    cout<<"\nPairs\n";
    for(auto i: res){
        cout<<i.first<<" "<<i.second<<"\n";
    }
    return 0;
}