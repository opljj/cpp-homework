#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    int n,t=1;
    while (cin>>n){
        set <int> seen;
        vector <int> ns(n);
        for (int &x:ns)cin>>x;
        bool b2=ns[0]>=1;
        for (int i=0;i<n-1;i++)
            b2=b2&&ns[i]<ns[i+1];
        for (int i=0;i<n&&b2;i++)
            for (int j=i;j<n&&b2;j++)
                b2=seen.insert(ns[i]+ns[j]).second;
        cout<<"Case #"<<t++<<": It is "<<(b2?"":"not ")<<"a B2-Sequence.\n\n";
    }
    return 0;
}