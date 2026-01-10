#include<bits/stdc++.h>
using namespace std;

#define N 3
// Q - we are basically given a graph of which person owes the other person and how much he owes
// We need to find convrt the graph such that min amount is traded

// Logic- select the person with min abs(amount to be given or amount to be taken)
    // max amount to be given is for the person with most debt
    // max amount to be taken is for the person waiting for most money
// subtract this amount frm the person waiting for max money and add this amount to person giving max money
// Recurse till everything is 0
int getMin(int arr[]){
	int minInd = 0;
	for (int i=1; i<N; i++)
		if (arr[i] < arr[minInd])
			minInd = i;
	return minInd;
}

int getMax(int arr[]){
	int maxInd = 0;
	for (int i=1; i<N; i++)
		if (arr[i] > arr[maxInd])
			maxInd = i;
	return maxInd;
}

// amounts[p] indicates the net amount to be credited/debited to/from person 'p'
// If amounts[p] is positive, then i'th person will get amounts[i]
// If amounts[p] is negative, then i'th person will give -amounts[i]
void minCashFlowRec(int amounts[]){
	// Find the indexes of minimum and maximum values in amounts[]
	// amounts[mxCredit] indicates the maximum amount to be given (or credited) to any person .
	// amounts[mxDebit] indicates the maximum amount to be taken (or debited) from any person.
	// So if there is a positive value in amounts[], then there must be a negative value
	int mxCredit = getMax(amounts), mxDebit = getMin(amounts);

	// If both amounts are 0, then all amounts are settled
	if (amounts[mxCredit] == 0 && amounts[mxDebit] == 0)
		return;

	int min_amount = min(-amounts[mxDebit], amounts[mxCredit]);
	amounts[mxCredit] -= min_amount;
	amounts[mxDebit] += min_amount;

	// If minimum is the maximum amount to be
	cout << "Person " << mxDebit << " pays " << min_amount
		<< " to " << "Person " << mxCredit << endl;

	// Recur for the amount array. Note that it is guaranteed that the recursion would terminate as either amounts[mxCredit] or amounts[mxDebit] becomes 0
	minCashFlowRec(amounts);
}

// Given a set of persons as graph[] where graph[i][j] indicates the amount that person i needs to pay person j, this function finds and prints the minimum cash flow to settle all debts.
void minCashFlow(int graph[][N]){
	int amounts[N] = {0};

	// Calculate the net amount to be paid to person 'p', and stores it in amounts[p]. The value of amounts[p] can be calculated by subtracting debts of 'p' from credits of 'p'
	for (int p=0; p<N; p++){
	    for (int i=0; i<N; i++){
		    amounts[p] += (graph[i][p] - graph[p][i]);}}

	minCashFlowRec(amounts);
}

int main(){
	// graph[i][j] indicates the amount that i needs to pay j
	int graph[N][N] = { {0, 1000, 2000},
						{0, 0, 5000},
						{0, 0, 0},};

	minCashFlow(graph);
	return 0;
}
