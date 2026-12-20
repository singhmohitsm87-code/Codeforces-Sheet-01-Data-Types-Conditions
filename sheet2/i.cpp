#include <iostream>
using namespace std;
int main() {
    string n;
    cin >> n;
    string rev = "";
    for (int i = n.length() - 1; i >= 0; i--) {
        rev += n[i];
    }
    int i = 0;
    while (i < rev.length() - 1 && rev[i] == '0') {
        i++;
    }
    cout << rev.substr(i) << endl;
    if (n == rev) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}