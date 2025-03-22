#include <iostream>
using namespace std;
// Note structure for the linked list
struct Node {
	int coefficient;
	int exponent;
	Node* next;
};
// a) Ham them mot hang tu vao dau da thuc: them mot node vao dau danh sach
// Function to insert a new node in the linked list
void insert(Node** head, int coef, int expo)
{
	Node* newNode = new Node;
	newNode -> coefficient = coef;
	newNode -> exponent = expo;
	newNode -> next = (*head);
	(*head) = newNode;
}
// b) Ham in mot da thuc len man hinh
// Function to print the polynomial	represented as linked list
void print(Node* head)
{
	cout << "The polynomial is: ";
	while (head != NULL)
	{
		if (head -> coefficient < 0)
		{
			cout << "-" << abs(head->coefficient);
		}
		else 
		{
			cout << "+" << head -> coefficient;
		}
		cout << "x" << head -> exponent;
		head = head -> next;
	}
	cout << endl;
}
// Function to evaluate the polynomial at a given value 
double evaluate(Node* head, double x)
{
	double result = 0;
	while (head != null)
	{
		result += haed -> coefficient * pow(x, head -> exponent);
		head = head -> next;
	}
}
// Function to insert a new node in after the node in the linked list
Node* insertNext(Node* node, int coef, int expo)
{
	Node* newNode = new Node;
	newNode -> coefficient = coef;
	newNode -> exponent = expo;
	newNode -> next = null;
	if (node) node -> next = newNode;
	return newNode;
} 
// Ham cong hai da thuc
// Function to add two polynimial represented as linked list 
Node* add(Node* poly1, Node* ply2)
{
	Node *result = NULL, *last = NULL, *temp;
	while (poly1 && poly2)
	{
		if (poly1 -> exponent > poly2 -> exponent)
		{
			last = insertNext(last, poly1 -> coefficient, poly1->coefficient, poly2->exponent);
			poly1 = poly1->next;
		}
		else if (poly2->exponent > poly1->exponent)
		{
			last = insertNext(last, poly2->coefficient, poly2->exponent);
			poly2 = poly2->next;
		}
		else 
		{
			int coef = poly1->coefficient + poly2->coefficient;
			if (coef != 0)
			{
				last = insertNext(last, coef, poly1->exponent);
			}
			poly1 = poly1->next;
			poly2 = poly2->next;
		}
		if (!result)
			result = last;
	}
	while (poly1)
	{
		last = insertNext(last, poly1->coefficient, poly1->exponent);
		poly1 = poly1->next;
	}
	while (poly2)
	{
		last = insertNext(last, poly2->coefficient, poly2->exponent);
		poly2 = poly2->next;
	}
	return result;
}
int main ()
{
	// Creating the first polynomial
	Node* poly1 = NULL;
	insert(&poly1, 7, 0);
	insert(&poly1, 6, 3);
	insert(&poly1, 5, 4);
	
	// Creating the second polynomial
	Node* poly2 = NULL; 
	insert(&poly2, 3, 1);
	insert(&poly2, -7, 2);
	insert(&poly2, 2, 3);
	// Print two polynomials
	print(poly1);
	print(poly2);
	// Evaluating the first polynomial at x = 2
	double x = 2;
	cout << "The value of the first polynomial at x = " << x << " is ": << evaluate(poly1, x) << endl;
	// Adding the two polynomials
	Node* result = add(poly1, poly2)
	
	// Displaying the result
	print(result);
	return 0;
}