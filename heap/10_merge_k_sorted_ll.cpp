#include <bits/stdc++.h>
using namespace std;

// Q - give k sorted ll of k elems each. sort them into a new ll

// Logic - use same logic used in non ll ques(heap - 6)
struct Node{
	int data;
	Node* next;
	
	Node(int x){
	    data = x;
	    next = NULL;
	}
};

void printList(Node* node){
	while (node != NULL)
	{
		printf("%d ", node->data);
		node = node->next;
	}
	cout<<endl;
}

typedef pair<int, Node*> pi;

class Solution{
  public:
    Node * mergeKLists(Node *arr[], int K)
    {
        Node *prev = new Node(-1);
        Node *curr = prev;
        priority_queue<pi, vector<pi>, greater<pi>> q;
        for(int i=0; i<K; i++){
            q.push({arr[i]->data, arr[i]});
        }
        
        while(!q.empty()){
            pi t = q.top();
            q.pop();
            curr->next = t.second;
            curr = curr->next;
            
            if(t.second->next){
                q.push({t.second->next->data, t.second->next});
            }
        }
        
        return prev->next;
    }
};


int main(){
   int t;
   cin>>t;
   while(t--){
	   int N;
	   cin>>N;
       struct Node *arr[N];
       for(int j=0;j<N;j++)
        {
           int n;
           cin>>n;

           int x;
           cin>>x;
           arr[j]=new Node(x);
           Node *curr = arr[j];
           n--;

           for(int i=0;i<n;i++){
               cin>>x;
               Node *temp = new Node(x);
               curr->next =temp;
               curr=temp;
           }
   		}
   		Solution obj;
   		Node *res = obj.mergeKLists(arr,N);
		printList(res);
   }
	return 0;
}