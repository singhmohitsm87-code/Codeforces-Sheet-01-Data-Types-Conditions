#include<iostream>
using namespace std;
int main() {
    long long a,b;
    char n;
    cin>>a>>n>>b;
    
    if (n =='+')
    {
       cout<< a + b <<endl; 
    }
    else if (n == '-'){
        cout<< a - b <<endl;
    }
    else if (n == '*')
    {
        cout<< a * b <<endl;
    }
    else if (n == '/')
    {
        cout<< a / b <<endl;
    }
    
    return 0;
}
