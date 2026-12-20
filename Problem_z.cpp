#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, d;
    cin>>a>>b>>c>>d;

    double left = b * log(a);
    double right = d * log(c);

    if (left > right) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    
    return 0;
} 
