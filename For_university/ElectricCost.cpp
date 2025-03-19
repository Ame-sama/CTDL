#include <iostream>
using namespace std;
int main() {
    int x, a, b, c, d;
    int tientra;
    cin >> x >> a >> b >> c >> d;
    if (x >= 0 && x <= 50) 
    {
        tientra = a * x;
    }
    else if (x >= 51 && x <= 100) 
    {
        tientra = 50 * a + (x - 50) * b;
    }
    else if (x >= 101 && x <= 150)
    {
        tientra = 50 * a + 50 * b + (x - 100) * c;
    }
    else if (x > 150)  
    {
        tientra = 50 * a + 50 * b + 50 * c + (x - 150) * d;
    }
    cout << tientra << endl;
    return 0;
}