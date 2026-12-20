#include<iostream>
using namespace std;
int main() {
    int x;
    cin>>x;
    while(x--){
        int n, m;
        cin>>n>>m;

        int lo = min(n,m);
        int hi = max(n,m);

        int sum = 0;
        for (int i = lo + 1; i < hi; i++)
        {
            if(i % 2 != 0) sum +=i;
        }
        cout<<sum<<endl;
    }
    return 0;
}