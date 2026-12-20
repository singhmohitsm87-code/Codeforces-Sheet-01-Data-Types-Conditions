#include<iostream>
using namespace std;
int main() {
    int x, y, z;
    cin>>x>>y>>z;
    
    int smallest, largest;
    if(x<=y && x<=z){
        smallest = x;
    }
    else if (y<=x && y<=z)
    {
        smallest = y;
    }
    else{
        smallest = z;
    }
    
    if (x>=y && x>=z)
    {
        largest = x;
    }
    else if (y>=x && y>=z)
    {
        largest = y;
    }
    else{
        largest = z;
    }
    cout<<smallest<<" "<<largest<<endl;
    
    return 0;
}
