#include<iostream>
using namespace std;
int main() {
    long long n, a, b;
    cin>>n>>a>>b;

    long long total = 0;

    for (long long i = 1; i <= n; i++) {
        long long x = i;
        long long digitSum = 0;

        while(x>0){
            digitSum += x%10;
            x /= 10;
        }
        if (digitSum >= a && digitSum <= b) {
            total += i;
        }
    }
    cout<<total<<endl;
    return 0;
}