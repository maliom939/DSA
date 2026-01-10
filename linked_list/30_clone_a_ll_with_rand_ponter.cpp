
// Q - given a single ll that has 1 more pointer that points to any node. clone the exact ll and return the new ll formed.
//https://www.youtube.com/watch?v=xbpUHSKoALg

// we insert a duplicate node after its original node
// then point random pointers of duplicate nodes to point to other duplicate nodes
// then detach the duplicate nodes formed

Node *copyList(Node *head)
{
    //after every original node, insert each a duplicate node.
    Node *curr = head;
    while(curr){
        Node *tmp = new Node(curr->data);
        tmp->next = curr->next;
        curr->next = tmp;
        curr = tmp->next;
    }
    
    // use the original nodes arb pointer to point to its random node. since a duplicate node is after its original node, random node of duplicate would be after random node of its original
    curr = head;
    while(curr){
        if(curr->arb){
            curr->next->arb = curr->arb->next;
        }
        
        curr = curr->next->next;
    }
    
    //seperate the cloned list
    Node *newhead = NULL;
    Node *prev = newhead;
    curr = head;
    while(curr){
        if(!newhead){
            newhead = curr->next;
            prev = newhead;
        }
        else{
            prev->next = curr->next;
            prev = curr->next;
        }
        Node *tmp = curr->next;
        curr->next = tmp->next;
        curr = tmp->next;
        if(tmp->next!=NULL){
            tmp->next = tmp->next->next;
        }
        else{
            tmp->next = NULL;
        }
        
    }
    
    return newhead;
    
}