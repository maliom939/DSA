#include<iostream>
#include<climits>
using namespace std;

class kQueues{
	int *arr; // Array of size n to store actual content to be stored in queue
	
	int *front; // Array of size k to store indexes of front elements of the queue

	int *rear; // Array of size k to store indexes of rear elements of queue

	// Array of size n to store next entry in all queues		
	int *next;
	int n, k;

	int free_ind; // To store the beginning index of the free list

public:
	kQueues(int k1, int n1){
	// Initialize n and k, and allocate memory for all arrays
        k = k1, n = n1;
        arr = new int[n];
        front = new int[k];
        rear = new int[k];
        next = new int[n];

        // Initialize all queues as empty
        for (int i = 0; i < k; i++)
            front[i] = -1;

        // Initialize all spaces as free
        free_ind = 0;
        for (int i=0; i<n-1; i++)
            next[i] = i+1;
        next[n-1] = -1; // -1 is used to indicate end of free list
    }

	bool isFull(){
        return (free_ind == -1);
    }

    bool isEmpty(int qn){ 
        return (front[qn] == -1);
    }

	void enqueue(int item, int qn){
        if (isFull()){
            cout << "\nQueue Overflow\n";
            return;
        }

        int i = free_ind;

        // Update index of free slot to index of next slot in free list
        free_ind = next[i]; // new free_ind = next[i] as next stores either free_ind, -1, or ind of prev elem in queue

        if (isEmpty(qn)) // if 'qn' queue is empty, then its front is at 'ith' ind where we are going to insert curr elem
            front[qn] = i;
        else // else  update next of prev rear. next of prev rear = ind of curr rear
            next[rear[qn]] = i;

        next[i] = -1; // curr rear dosent have anything after it. So next = -1

        // Update next of rear and then rear for queue number 'qn'
        rear[qn] = i;

        // Put the item in array
        arr[i] = item;
    }

	int dequeue(int qn){
        if (isEmpty(qn)){
            cout << "\nQueue Underflow\n";
            return INT_MAX;
        }
        
        int i = front[qn];

        front[qn] = next[i]; // Change top to store next of previous top

        // Attach the previous front to the beginning of free list
        next[i] = free_ind;
        free_ind = i;

        // Return the previous front item
        return arr[i];
    }

	
};


/* Driver program to test kStacks class */
int main(){
	// Let us create 3 queue in an array of size 10
	int k = 3, n = 10;
	kQueues ks(k, n);

	// Let us put some items in queue number 2
	ks.enqueue(15, 2);
	ks.enqueue(45, 2);

	// Let us put some items in queue number 1
	ks.enqueue(17, 1);
	ks.enqueue(49, 1);
	ks.enqueue(39, 1);

	// Let us put some items in queue number 0
	ks.enqueue(11, 0);
	ks.enqueue(9, 0);
	ks.enqueue(7, 0);

	cout << "Dequeued element from queue 2 is " << ks.dequeue(2) << endl;
	cout << "Dequeued element from queue 1 is " << ks.dequeue(1) << endl;
	cout << "Dequeued element from queue 0 is " << ks.dequeue(0) << endl;

	return 0;
}
