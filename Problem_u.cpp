#include<iostream>
using namespace std;
int main() {
    double n;
    cin>>n;

    int a = (int) n;
    double b = n - a;

    if(b == 0){
        cout<<"int "<<a;
    }
    else{
        cout<<"float "<<a<<" "<<b;
    }
    return 0;
} 
