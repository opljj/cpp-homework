#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--){
        int m,n,q;
        cin>>m>>n>>q;
        vector <string> s(m);
        for (string &x:s)cin>>x;
        cout<<m<<" "<<n<<" "<<q<<'\n';
        while (q--){
            int r,c;
            cin>>r>>c;
            int k=0;
            while (r-k-1>=0&&r+k+1<m&&c-k-1>=0&&c+k+1<n){
                int h=k+1;
                bool ok=true;
                for (int i=r-h;i<=r+h&&ok;i++)
                    for (int j=c-h;j<=c+h&&ok;j++){
                        if (s[i][j]!=s[r][c])ok=false;
                    }
                if (!ok)break;
                k=h;
            }
            cout<<2*k+1<<'\n';
        }
    }
    return 0;
}