#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long n,k;
    while (cin>>n>>k&&(n||k)){
        k=min(k,n-k);
        long long a=1;
        for (long long i=1;i<=k;i++)
            a=a*(n-k+i)/i;
        cout<<a<<'\n';
    }
    return 0;
}