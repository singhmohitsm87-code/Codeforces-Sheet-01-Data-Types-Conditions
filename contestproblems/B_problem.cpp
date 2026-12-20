#include<iostream>
using namespace std;
int main() {
    int x;
    cin>>x;

    while(x--){
        int n,m;
        cin>>n>>m;

        if(m>n+1){
            cout<<"NO"<<endl;
            continue;
        }
            cout<<"YES"<<endl;
            cout<<n+1<<endl;
            cout<<1;
            long long y = 3;

            for (int i = 0; i < n; i++)
            {
                cout<< ' ' <<y;
                y *=2;
            }
            cout<<endl;
    }
    return 0;
}