#include <iostream>
using namespace std;

int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    while (cin>>n){
        int k=1;
        for (int i=1;n>0;i++){
            n-=i;
            if (n<=0)k=i;
        }
        cout<<1-n<<'/'<<k+n<<'\n';
    }
    return 0;
}