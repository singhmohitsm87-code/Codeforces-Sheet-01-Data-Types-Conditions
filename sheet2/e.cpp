#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int x, maximum = 0;

    for (int i = 0; i < n; i++) {
        cin >> x;

        if (x > maximum) {
            maximum = x;
        }
    }
    cout << maximum << endl;
    return 0;
}