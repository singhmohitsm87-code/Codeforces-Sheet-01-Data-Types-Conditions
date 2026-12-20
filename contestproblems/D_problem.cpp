#include<iostream>
#include<map>
using namespace std;
int main() {
    const long long MOD = 988244353;
    int x;
    cin >> x;
    while (x--) {
        long long n;
        cin >> n;
        map<int, long long> freq;
        for (int i = 0; i < n; i++) {
            int lm;
            cin >> lm;
            freq[lm]++;
        }
        long long D = n * n;
        for (auto a : freq)
            D -= a.second * a.second;
        long long c = 1;
        for (int i = 2; i < n; i++)
            c = c * i % MOD;

        long long fres = (c * n + c * (D % MOD)) % MOD;
        cout << fres << endl;
    }
    return 0;
}