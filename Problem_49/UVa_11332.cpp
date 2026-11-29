#include <iostream>
using namespace std;

int main() {
    int n;
    while (cin>>n&&n){
        int k=n;
        while (k>9){
            k=0;
            while (n>0){
                k+=n%10;
                n/=10;
            }
            n=k;
        }
        cout<<k<<'\n';
    }
    return 0;
}