#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    set <int> S;
    S.insert(12);
    S.insert(15);
    S.insert(1);
    S.insert(15);
    //S.erase(1);
    //cout << S.size() << endl;
    for(auto it = S.begin(); it != S.end(); it++)
    {
        cout << *it << endl;
    }  
    return 0;
}