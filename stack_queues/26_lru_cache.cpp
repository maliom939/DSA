#include<bits/stdc++.h>
using namespace std;

class lru_cache{
    public:
        class node{
            public:
                int key, val;
                node* next;
                node* prev;

            node(int k, int v){
                key = k;
                val = v;
            }
        };

        int cap;
        int curr_size = 0;
        node* head = new node(0, 0);
        node* tail = new node(0, 0);

        unordered_map<int, node*> m;

        lru_cache(int c){
            cap = c;
            head->prev = NULL;
            tail->next = NULL;

            head->next = tail;
            tail->prev = head;
        }
        
        void addnode(node *nnode){// add node after head
            nnode->next = head->next;
            nnode->prev = head;
            (head->next)->prev = nnode;
            head->next = nnode;
        }

        void deletenode(node *nnode){
            (nnode->prev)->next = nnode->next;
            (nnode->next)->prev = nnode->prev;
            // dont free nnode here as it will cause runtime error due to deletenode and addnode on same node in get() and put() 
        }

        void put(int k, int v){
            if(m.find(k)!=m.end()){// if key exists in map, remove the key and delete the node
                node *tmp = m[k];
                m.erase(k);
                deletenode(tmp);
            }
            if(m.size()==cap){
                node *tmp = tail->prev;
                m.erase(tmp->key);
                deletenode(tmp);
            }
            node *tmp = new node(k, v);
            addnode(tmp);
            m[k] = head->next;
        }

        int get(int k){
            if(m.find(k)!=m.end()){
                node *tmp = m[k];
                int res = tmp->val;
                m.erase(k);
                deletenode(tmp);
                addnode(tmp);
                m[k] = head->next;
                return res;
            }
            return -1;
        }
};    

int main(){
    return 0;
}