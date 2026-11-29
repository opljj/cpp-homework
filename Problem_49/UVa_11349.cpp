#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    int t;
    scanf("%d",&t);
    for (int tc=1;tc<=t;tc++){
        int n;
        scanf(" N = %d",&n);
        long long m[n][n];
        bool s=true;
        for (int i=0;i<n;i++)
            for (int j=0;j<n;j++){
                scanf("%lld",&m[i][j]);
                if (m[i][j]<0)s=false;
            }
        for (int i=0;i<n&&s;i++){
            for (int j=0;j<(n+1)/2&&s;j++){
                if (m[i][j]!=m[n-i-1][n-j-1])s=false;
            }
        }
        if (s)printf("Test #%d: Symmetric.\n",tc);
        else printf("Test #%d: Non-symmetric.\n",tc);
    }
    return 0;
}