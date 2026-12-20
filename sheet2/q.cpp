#include<iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    while(x--){
        long long n;
        cin>>n;

        if(n == 0){
            cout<<0<<endl;
            continue;
        }
        bool first = true;
        while(n>0){
            if(!first) cout<<" ";
            cout<<n%10;
            n /= 10;
            first = false;
        }
        cout<<endl;
    }
    return 0;
}