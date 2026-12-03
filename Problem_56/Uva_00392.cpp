#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin>>t;
    while (t--){
        int n;
        string s;
        cin>>n>>s;
        vector <int> k(n,0);
        for (char c:s)if(c>='A'&&c<='A'+n-1)k[c-'A']++;
        vector <int> u=k;
        sort(u.rbegin(),u.rend());
        vector <bool> used(n,false);
        auto pick=[&](int x,int y){
            for (int w=0;w<n;w++)
                if (!used[w]&&(k[w]==x||k[w]==y)){
                    used[w]=true;
                    return w;
                }
            return -1;
        };
        vector <int> res(n),need(n/2);
        for (int l=0;l<n/2;l++){
            int x=u[2*l],y=u[2*l+1];
            int w=pick(x,y);
            res[l]=w;
            need[l]=(k[w]==x?y:x);
        }
        if (n%2==1)
            res[n/2]=pick(u[n-1],u[n-1]);
        for (int l=n/2-1;l>=0;l--)
            res[n-1-l]=pick(need[l],need[l]);
        for (int i=0;i<n;i++)
            cout<<(i?" ":"")<<char('A'+res[i]);
        cout<<'\n';
        for (int i=0;i<n;i++)
            cout<<(i?" ":"")<<k[res[i]];
        cout<<'\n';
    }
    return 0;
}