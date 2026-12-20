#include<iostream>
#include<map>
#include<algorithm>
using namespace std;
int main() {
    int x;
    cin>>x;
    while(x--){
        int n;
        cin>>n;
        map<int,pair<int,int>>pos;
        int l = 1;
        long long ans = 0;
        for (int i = 1; i <= n; i++)
        {
            int m;
            cin>>m;

            if(pos.count(m) == 0)
            pos[m]={-1,-1};

            int last = pos[m].first;
            int second = pos[m].second;

            if(last >= l-1) ans++;
            if(second >= l-1) ans++;
            if(last != -1)
            l = max(l, last + 1);
            pos[m] = {i,last};
        }
        cout<<ans<<endl;
    }
    return 0;
}