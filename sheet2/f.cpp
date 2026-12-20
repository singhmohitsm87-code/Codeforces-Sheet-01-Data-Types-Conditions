#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    for (int i = 2; i <= 12; i++)
    {
      cout<<n<<" * "<<i<<" = "<< n*i<<endl;
    }
    return 0;
}