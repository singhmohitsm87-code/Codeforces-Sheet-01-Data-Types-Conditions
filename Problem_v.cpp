#include<iostream>
using namespace std;
int main() {
    int a, b;
    char s;
    cin>>a>>s>>b;

    bool correct = false;
    if(s == '<'){
        correct = (a < b);
    }
    else if(s == '>'){
        correct = (a > b);
    }
    else if(s == '='){
        correct = (a = b);
    }

    if(correct){
        cout<<"Right"<<endl;
    }
    else{
        cout<<"Wrong"<<endl;
    }
    return 0;
} 
