#include<iostream>

using namespace std;
int main() {
    int n, m;
    while(cin>>n>>m){
        if(n<=0 || m<=0) break;
        int lo = min(n,m);
        int hi = max(n,m);

        int sum = 0;
        for (int i = lo; i <= hi; i++)
        {
           cout<<i<<" ";
           sum += i;
        }
       cout<<"sum ="<<sum<<endl; 
    }
    return 0;
}