#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int findPosition(vector <int> a, int x)
{
    int firstPosition = -1;
    int l = 0, r = a.size() - 1;
    while (l <= r)
    {
        int index = (l + r) / 2;
        if (a[index] == x)
        {
            firstPosition = index;
            r = index - 1;
        }
        else if (a[index] > x)
        {
            r = index - 1;
        }
        else 
        {
            r = index + 1;
        }
    }
    return firstPosition;
}
int main()
{
    vector <int> a;
    int n, q, x;
    cin >> n >> q;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        a.push_back(x);
    }
    sort(a.begin(), a.end());
    for (int i = 0; i < q; i++)
    {
        cin >> x;
        cout << findPosition(a, x) << endl;
    }
    return 0;
}