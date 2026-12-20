#include<iostream>
using namespace std;
int main() {
    string n,m;
    
    getline(cin, n);
    getline(cin, m);
    cout<<n.length()<<" "<<m.length()<<endl;
    cout<<n<<" "<<m;
    return 0;
}