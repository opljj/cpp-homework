#include <iostream>
using namespace std;

long long re(long long a) {
    long long k=0,n=a;
    while(n>0){
        k*=10;
        k+=n%10;
        n/=10;
    }
    return k;
}

int main() {
    int t;
    cin>>t;
    while(t--){
        long long n,k=0;
        cin>>n;
        long long u=re(n);
        while(n!=u){
            n+=u;
            k++;
            u=re(n);
        }
        cout<<k<<' '<<n<<'\n';
    }
    return 0;
}