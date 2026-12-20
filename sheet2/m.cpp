#include<iostream>
using namespace std;
int main() {
    int x,y;
    cin>>x>>y;
    bool found = false;

    for (int i = x; i <= y; i++)
    {
       int n=i;
       bool lucky = true;

       while (n > 0){
        int digit = n%10;
        if(digit !=4 && digit !=7){
            lucky=false;
            break;
        }
        n/=10;
       }
       if(lucky){
        cout<<i<<" ";
        found = true;
       }
    }
    if(!found)
        cout<<-1;
    return 0;
}