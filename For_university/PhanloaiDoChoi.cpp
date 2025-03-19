#include <iostream>
using namespace std;
int main(){
    float a;
    cin >> a;
    if (a >= 9.0){
        cout << "Very good";
    }
    else if (a >= 6.0 && a < 8.9){
        cout << "Good";
    }
    else {
        cout << "Safe";
    }
    return 0;
}