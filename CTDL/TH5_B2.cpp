#include <bits/stdc++.h>
using namespace std;
// Cho một cây nhị phân mà mỗi nút là một ký tự. Cho biết thứ tự duyệt theo thứ tự trước
// và thứ tự giữa của cây. Hãy xây dựng cây.

struct CBT // Char binary tree
{
    char c;
    CBT *left, *right;
};
int main() 
{
    CBT *a, *b, *c, *d, *e, *f;
    a = new CBT{'A', b, c};  
    b = new CBT{'B', d, f};
    c = new CBT{'C', e, NULL};
    d = new CBT{'D', NULL, NULL};
    e = new CBT{'E', NULL, NULL};
    f = new CBT{'F', NULL, NULL};
}