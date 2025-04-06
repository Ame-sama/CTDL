#include <bits/stdc++.h>
using namespace std;

struct Person {
	string name;
	int yearOfBirth;
};
struct BFT {
	Person data;
	BFT *left, *right;
};
// Create a node
BFT* createNode(Person p, BFT* left, BFT* right)
{
	return new BFT{p, left, right};
}
// Create the specify BFT
BFT* createBFT()
{
	BFT *n1, *n2, *n3, *n4, *n5, *n6;
	n1 = createNode({"Nguyen D", 1960}, NULL, NULL);
	n2 = createNode({"Nguyen B", 1930}, NULL, n1);
	n3 = createNode({"Nguyen E", 1965}, NULL, NULL);
	n4 = createNode({"Nguyen F", 1970}, NULL, NULL);
	n5 = createNode({"Nguyen C", 1953}, n3, n4);
	n6 = createNode({"Nguyen A", 1990}, n2, n5);
	return n6;
}
// Prints a binary family tree in a pre-order traversal
void printBFT(BFT* root)
{
	if (root)
	{
		cout << root->data.name << " " << root->data.yearOfBirth << endl;
		printBFT(root->left);
		printBFT(root->right);
	}
}
// Count person in BFT
int countPerson(BFT* root)
{
	if (!root) 
		return 0;
	else 
		return 1 + countPerson(root->left) + countPerson(root->right);
}
// Height of BFT
int height(BFT* root)
{
	if (!root) 
		return 0;
	else 
	{
		int leftHeight = height(root->left);
		int rightHeight = height(root->right);
		if (leftHeight > rightHeight) 
			return leftHeight + 1;
		else 
			return rightHeight + 1;
	}	
}
// Count the number of people whose birth year is less than a specific year
int countPersonLessThan(BFT* root, int year)
{
	if (!root) 
		return 0;
	else 
	{
		if (root->data.yearOfBirth < year)
			return countPersonLessThan(root->left, year) + countPersonLessThan(root->right, year) + 1;
		else 
			return countPersonLessThan(root->left, year) + countPersonLessThan(root->right, year);
	}
}
// Find a person in BFT by name
BFT* findPerson(BFT* root, string name)
{
	if (!root) 
		return NULL;
	if (root->data.name == name) 
		return root;
	BFT* left = findPerson(root->left, name);
	if (left) 
		return left;
	else
		return findPerson(root->right, name);
}
// Check pName is parent of cName
bool isParent(BFT* root, string pName, string cName)
{
	BFT* parent;
	parent = findPerson(root, pName);
	if (!parent) 
		return false;
	else 
		return (parent->left && parent->left->data.name==cName) || (parent->right && parent->right->data.name==cName);
}
// Cho biết người tên x thuộc hệ thứ mấy trong cây
int levelOfPerson(BFT* root, string name)
{
    if (!root) return 0;
    else if (root->data.name == name) return 1;
    else 
    {
        if (levelOfPerson(root->left, name) != 0)
            return levelOfPerson(root->left, name) + 1;
        else if (levelOfPerson(root->right, name) != 0)
            return levelOfPerson(root->right, name) + 1;
        else return 0;
    }
}
// Kiểm tra người tên y có phải con cháu của người tên x không?
// Hướng dẫn: sử dụng hàm findPerson()
bool isDescendants(BFT* root, string x, string y)
{
    BFT* parent = findPerson(root, x);
    if (!parent) return false;
    if (parent->left && parent->left->data.name == y) return true;
    if (parent->right && parent->right->data.name == y) return true;
    return isDescendants(parent->left, x, y) || isDescendants(parent->right, x, y);
}
// Liệt tất cả con cháu của người tên x
void printDescendants(BFT* root, string x)
{
    BFT* parent = findPerson(root, x);
    if (!parent) return;
    cout << parent->data.name << " ";
    printDescendants(parent->left, x);
    printDescendants(parent->right, x);
}
// Thay người tên x bằng một người khác trong cây gia phả
void setPerson(BFT* root, string x, Person p)
{
	BFT* aim = findPerson(root, x);
	if (!aim) return;
	aim->data.name = p.name;
	aim->data.yearOfBirth = p.yearOfBirth;
}
// Kiểm tra hai người tên x, y có phải là anh em không?
// Gợi ý: duyệt từng nút của cây nếu nút có hai nút con và hai con này có tên là x và y thì
// x và y là anh em.
bool isSiblings(BFT* root, string x, string y)
{
	if (!root) return false;
	else 
	{
		if (root->left && root->right)
		{
			if ((root->left->data.name == x && root->right->data.name == y) || 
				(root->left->data.name == y && root->right->data.name == x))
				{
					return true;
				}
		}
		if (isSiblings(root->left, x, y)) 
			return isSiblings(root->left, x, y);
		else if (isSiblings(root->right, x, y)) 
			return isSiblings(root->right, x, y);
		else 
			return false;
	}
}
// Liệt kê những người trong cây thuộc thế hệ thứ k
// Gợi ý: viết hàm đệ quy theo cấp của nút đang duyệt. Nếu cấp của nút đang duyệt bằng
// k thì in người tại nút đó, nếu chưa bằng k thì xuống nút con với cấp đang duyệt tăng lên 1.
void printPersonatLevel(BFT* root, int k, int currlevel)
{
	if (!root) return;
	if (currlevel == k)
		cout << root->data.name << " ";
	else 
		printPersonatLevel(root->left, k, currlevel + 1);
		printPersonatLevel(root->right, k, currlevel + 1);		
}
// Kiểm tra hai cây gia phả có giống nhau không?
// Gợi ý: hai cây giống nhau nếu dữ liệu tại gốc giống nhau và cây con trái giống nhau,
// cây con phải giống nhau.
bool isSameBFT(BFT* root1, BFT* root2)
{
	if (!root1 && !root2)
		return true;
	if (!root1 || !root2)
		return false;
	if (root1->data.name != root2->data.name || root1->data.yearOfBirth != root2->data.yearOfBirth)
		return false;
	else 
		return isSameBFT(root1->left, root2->left) && isSameBFT(root1->right, root2->right);
}
// Thêm người ng vào con của người tên x. Nếu người tên x đã đủ 2 con thì không
// thêm.
// Gợi ý: tìm nút chứa người tên x. Kiểm tra nút đó có nút con rỗng thì tạo nút chứa người
// cần thêm và gắn vào như nút con.
bool addPerson(BFT* root, string x, Person p)
{
	BFT* parent = findPerson(root, x);
	if (!parent) return false;
	if (parent->left && parent->right) return false;
	BFT* newNode = createNode(p, NULL, NULL);
	if (!parent->left) 
		parent->left = newNode;
	else 
		parent->right = newNode;
	return true;
}
int main()
{
	BFT *root, *result;
	root = createBFT();
	printBFT(root);
	cout << "Number of persons in BTS is: " << countPerson(root) << endl;
	cout << "Height of BTS is: " << height(root) << endl;
	result = findPerson(root, "Nguyen E");
	if (result)
	{
		cout << result->data.name << " " << result->data.yearOfBirth << endl;
	}
	else 
	{
		cout << "Not found!";
	}
	cout << "Number person YOB < 1965 is : " << countPersonLessThan(root, 1965) << endl;
	
	string pName = "Nguyen B", cName = "Nguyen E";
	bool chk = isParent(root, pName, cName);
	if (chk)
		cout << pName << "is parent of " << cName << endl;
	else
		cout << pName << "is not parent of " << cName << endl;
		string x = "Nguyen A", y = "Nguyen E";
		if (isDescendants(root, x, y))
			cout << y << " is a descendant of " << x << endl;
		else
			cout << y << " is not a descendant of " << x << endl;

		cout << "Descendants of " << x << ": ";
		printDescendants(root, x);
		cout << endl;

		Person newPerson = {"Nguyen G", 2000};
		if (addPerson(root, "Nguyen F", newPerson))
			cout << "Added " << newPerson.name << " to the tree." << endl;
		else
			cout << "Could not add " << newPerson.name << " to the tree." << endl;

		cout << "Persons at level 3: ";
		printPersonatLevel(root, 3, 1);
		cout << endl;

		string sibling1 = "Nguyen E", sibling2 = "Nguyen F";
		if (isSiblings(root, sibling1, sibling2))
			cout << sibling1 << " and " << sibling2 << " are siblings." << endl;
		else
			cout << sibling1 << " and " << sibling2 << " are not siblings." << endl;

		BFT* root2 = createBFT();
		if (isSameBFT(root, root2))
			cout << "The two binary family trees are the same." << endl;
		else
			cout << "The two binary family trees are not the same." << endl;

		return 0;
}