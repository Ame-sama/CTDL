#include <bits/stdc++.h>
using namespace std;


struct Treenode {
    ElementType data;
    Treenode *child, *sibling;
};

struct Person {
    string name;
    int yearOfBirth;
};

struct FT {
    Person data;
    FT *child, *sibling;
};

// a) Đếm số người trong cây gia phả
int countPersons(FT* root)
{
    if (root == nullptr) return 0;
    else 
    {
        return 1 + countPersons(root->child) + countPersons(root->sibling);
    }
}
// b) Tính số thế hệ của một cây gia phả
int height(FT *root)
{
    if (root == nullptr) return 0;
    else 
    {
        int child = height(root->child);
        int sibling = height(root->sibling);
        return max(child, sibling) + 1;
    }
}
// c) Tìm một người tên x trong cây gia phả
FT *findX(FT *root, string name)
{
    if (root == nullptr) 
        return  nullptr;
    else 
    {
        if (root->data.name == x)
        {
            cout << "Found" << endl;
            return root;
        }
        FT* child = findX(root->child, x);
        
    }
}
// d) Kiểm tra người tên y có phải con người tên x không?
bool isParent(FT *root, string x, string y)
{
    FT *r;
    r = search(root, x);
    if (r == nullptr)
        return false;
    else 
    {
        FT *p = r->child;
        while (p != nullptr)
        {
            if (p->data.name == y)
                return true;
            else 
                p = p->sibling;
        }
        return false;
    } 
}
// e) Tính thế hệ người tên x
int level(FT* root, string x)
{
    if (root == nullptr)
        return 0;
    else 
    {
        if (root->data.name == x)
        {
            return 1;
        }
        else
        {
            p = root->child;
            while (p != nullptr)
            {
                int h = level(p, x);
                if (h > 0)
                    return h + 1;
                else 
                    p = p->sibling;
            }
        }
    }
}