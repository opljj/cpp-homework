#include <iostream>
#include <algorithm>
using namespace std;

int nnn(int n,int t){
    if (n==1)return t;
    if (n%2==1)return nnn(n*3+1,t+1);
    else return nnn(n/2,t+1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b;
    while (cin>>a>>b){
        int ans=0;
        for (int i=min(a,b);i<=max(a,b);i++)
            ans=max(nnn(i,1),ans);
        cout<<a<<' '<<b<<' '<<ans<<'\n';
    }
    return 0;
}