#include <bits/stdc++.h>
using namespace std;

struct Node {
	int data;
	struct Node* next;
};

struct Node* newNode(int data)
{
	struct Node* new_node =
		(struct Node*)malloc(sizeof(struct Node));
	new_node->data = data;
	new_node->next = NULL;
	return new_node;
}

// Function to insert a Node at the beginning of the Linked List
void push(struct Node** head_ref, int new_data)
{
	// allocate Node
	struct Node* new_node = newNode(new_data);

	// link the old list off the new Node
	new_node->next = (*head_ref);

	// move the head to point to the new Node
	(*head_ref) = new_node;
}

// Function to reverse the linked list and return
// its length
int reverse(struct Node** head_ref)
{
	struct Node* prev = NULL;
	struct Node* current = *head_ref;
	struct Node* next;
	int len = 0;
	while (current != NULL) {
		len++;
		next = current->next;
		current->next = prev;
		prev = current;
		current = next;
	}
	*head_ref = prev;
	return len;
}

// Function to make an empty linked list of
// given size
struct Node* make_empty_list(int size){
	struct Node* head = NULL;
	while (size--)
		push(&head, 0);
	return head;
}

// Multiply contents of two linked lists => store
// in another list and return its head
struct Node* multiplyTwoLists(struct Node* first, struct Node* second){
    //reverse the 2 ll and make a new ll of size m+n+1
	int m = reverse(&first), n = reverse(&second);
	struct Node* result = make_empty_list(m + n + 1);

    // first_ptr - travel the 'first' ll
    // second_ptr - travel the 'second' ll
    // resultptr1 - stores the result of mul.
    // resultptr2 - used to travel the result stored.

	struct Node *second_ptr = second,*first_ptr;
	struct Node	*result_ptr1 = result, *result_ptr2;

	// multiply each Node of second list with first
    // after multiplying a first node with second node, we also add the result to result obtained upto now. thus to maintain this result node we use resultptr2. 
    // after each loop of mul, we move resultptr1 to its next. this is done so that the next mul loop can be performed(this is same as putting a '0' or 'X' after mul in written method) 
	while (second_ptr) {

		int carry = 0;

		// each time we start from the next of Node from which we started last time
		result_ptr2 = result_ptr1;

		first_ptr = first;

		while (first_ptr) {

			// multiply a first list's digit with a current second list's digit
			int mul = first_ptr->data * second_ptr->data
					+ carry;

			// Assigne the product to corresponding Node of result
			result_ptr2->data += mul % 10;

			// now resultant Node itself can have more than 1 digit
			carry = mul / 10 + result_ptr2->data / 10;
			result_ptr2->data = result_ptr2->data % 10;

			first_ptr = first_ptr->next;
			result_ptr2 = result_ptr2->next;
		}

		// if carry is remaining from last multiplication
		if (carry > 0) {
			result_ptr2->data += carry;
		}

		result_ptr1 = result_ptr1->next;
		second_ptr = second_ptr->next;
	}

	// reverse the result_list as it was populated
	// from last Node
	reverse(&result);
	reverse(&first);
	reverse(&second);

	// remove if there are zeros at starting
	while (result->data == 0) {
		struct Node* temp = result;
		result = result->next;
		free(temp);
	}

	// Return head of multiplication list
	return result;
}

// A utility function to print a linked list
void printList(struct Node* Node){
	while (Node != NULL) {
		cout << Node->data;
		if (Node->next)
			cout<<"->";
		Node = Node->next;
	}
	cout << endl;
}



//Easy method but not proper ans
// here we reverse the ll, then make a num of frm each ll. then multiply the 2 num to get ans
long long multiply_2_ll(Node *first, Node *second){
    // long long a=0,b=0;
    // int mod = 1e9+7;
    // Node *curr = l1;
    // while(curr){
    //     a = (((a%mod)*10)%mod + curr->data)%mod;
    //     curr = curr->next;
    // }
    
    // curr = l2;
    // while(curr){
    //     b = (((b%mod)*10)%mod + curr->data)%mod;
    //     curr = curr->next;
    // }
    
    // return ((a%mod) * (b%mod))%mod;
}

// Driver program to test above function
int main(void)
{
	struct Node* first = NULL;
	struct Node* second = NULL;

	// create first list 9->9->9->4->6->9
	push(&first, 9);
	push(&first, 6);
	push(&first, 4);
	push(&first, 9);
	push(&first, 9);
	push(&first, 9);
	cout<<"First List is: ";
	printList(first);

	// create second list 9->9->8->4->9
	push(&second, 9);
	push(&second, 4);
	push(&second, 8);
	push(&second, 9);
	push(&second, 9);
	cout<<"Second List is: ";
	printList(second);

	// Multiply the two lists and see result
	struct Node* result = multiplyTwoLists(first, second);
	cout << "Resultant list is: ";
	printList(result);

	return 0;
}

// This code is contributed by SHUBHAMSINGH10
