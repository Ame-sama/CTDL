#include <iostream>
#include <cmath>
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
	newNode->coefficient = coef;
	newNode->exponent = expo;
	newNode->next = (*head);
	(*head) = newNode;
}
// b) Hàm in một đa thức lên màn hình
// Function to print the polynomial	represented as linked list
void print(Node* head)
{
	cout << "The polynomial is: ";
	while (head != NULL)
	{
		if (head->coefficient < 0)
		{
			cout << "-" << abs(head->coefficient);
		}
		else 
		{
			cout << "+" << head->coefficient;
		}
		cout << "x" << head->exponent;
		head = head->next;
	}
	cout << endl;
}
// Function to evaluate the polynomial at a given value 
double evaluate(Node* head, double x)
{
	double result = 0;
	while (head != NULL)
	{
		result += head->coefficient * pow(x, head->exponent);
		head = head->next;
	}
    return result;
}
// Function to insert a new node in after the node in the linked list
Node* insertNext(Node* node, int coef, int expo)
{
	Node* newNode = new Node;
	newNode->coefficient = coef;
	newNode->exponent = expo;
	newNode->next = NULL;
	if (node) node->next = newNode;
	return newNode;
} 
// Hàm cộng hai đa thức
// Function to add two polynimial represented as linked list 
Node* add(Node* poly1, Node* poly2)
{
	Node *result = NULL, *last = NULL, *temp;
	while (poly1 && poly2)
	{
		if (poly1->exponent > poly2->exponent)
		{
			last = insertNext(last, poly1->coefficient, poly2->exponent);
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
// e) Tính đạo hàm của đa thức
Node* derivative(Node* poly)
{
	Node* result = NULL;
	Node* last = NULL;
	while (poly)
	{
		if (poly->exponent > 0)
		{
			last = insertNext(last, poly->coefficient * poly->exponent, poly->exponent - 1);
		}
		if (result == NULL)
		{
			result = last;
		}
		poly = poly->next;	
	}
	return result;
}
// Hàm kiểm tra một đa thức có chứa một số mũ không
bool isContainExp(Node* head,int coef, int exp)
{
    while(head != nullptr)
    {
        if (head->exponent == exp)
        {
            head->coefficient += coef;
            return true;
        }
        head = head->next;
    }
    return false;
}

void softExp(Node* res)
{
    while (res != nullptr)
    {
        
        res = res->next;
    }
}
// f) Nhân hai đa thức
Node* multiply(Node* poly1, Node* poly2)
{
	Node* result = NULL;
	Node* last = NULL;
	while (poly1 != NULL)
	{
		Node* temp = poly2;
		while (temp != NULL)
		{
			int rscoef = poly1->coefficient * temp->coefficient;
			int rsexpo = poly1->exponent + temp->exponent;
			if (rscoef != 0)
			{
				if (!isContainExp(result,rscoef , rsexpo))
                {
                    last = insertNext(last, rscoef, rsexpo);
                }
			}
			if (!result)
			{
				result = last;
			}
			temp = temp->next;
		}
		poly1 = poly1->next;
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
	cout << "poly1: ";
	print(poly1);
	cout << "poly2: ";
	print(poly2);
	cout << "Dao ham da thuc p1: ";
    print(derivative(poly1));
    cout << "Phep nhan da thuc poly1 * poly2:";
    print(multiply(poly1, poly2));
	return 0;
}