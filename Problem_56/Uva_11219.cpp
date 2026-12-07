#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    int t;
    cin>>t;
    for (int tc=1;tc<=t;tc++){
        int d,m,y;
        scanf("%d/%d/%d",&d,&m,&y);
        int bd,bm,by;
        scanf("%d/%d/%d",&bd,&bm,&by);
        int n=y*10000+m*100+d,
            b=by*10000+bm*100+bd;
        int ans=n-b;
        cout<<"Case #"<<tc<<": ";
        if (ans<0)cout<<"Invalid birth date\n";
        else if (ans/10000>130)cout<<"Check birth date\n";
        else cout<<ans/10000<<'\n';
    }
    return 0;
}