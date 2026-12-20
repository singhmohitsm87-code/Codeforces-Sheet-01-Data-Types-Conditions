#include<iostream>
using namespace std;
int main() {
    char N;
    cin>>N;
    
    if (N >= 'a' && N <= 'z')
    {
       N = N - 32;
    }
    else
    {
        N = N + 32;
    }
    cout<<N<<endl;
    return 0;
}
