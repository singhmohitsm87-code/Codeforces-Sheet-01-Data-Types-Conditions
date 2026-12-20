#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    bool prime = true;
    for (int i = 2; i*i<=n; i++)
    {
        if (n % i == 0)
        {
            prime = false;
            break;
        }    
    }
    if (prime)
    {
        cout<<"Yes"<<endl;
    }
    else
    {
        cout<<"No"<<endl;
    }
    
    return 0;
}