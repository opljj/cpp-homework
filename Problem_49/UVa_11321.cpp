#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n,m;
    while (cin>>n>>m&&(n||m)){
        vector <int> a(n);
        for (int &x:a)cin>>x;
        sort(a.begin(),a.end(),[m](int x,int y){
            if (x%m!=y%m)return x%m<y%m;
            bool ox=x%2!=0,oy=y%2!=0;
            if (ox!=oy)return ox;
            return ox?x>y:x<y;
        });
        cout<<n<<" "<<m<<'\n';
        for (int x:a)cout<<x<<'\n';
    }
    cout<<"0 0\n";
    return 0;
}