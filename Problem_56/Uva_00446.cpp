#include <iostream>
#include <bitset>
using namespace std;

int main() {
    int t;
    cin>>t;
    while (t--){
        int a,b;
        char pn;
        cin>>hex>>a>>pn>>b;
        cout<<bitset<13>(a)<<(pn=='+'?" + ":" - ")<<bitset<13>(b)<<" = "<<(pn=='+'?a+b:a-b)<<'\n';
    }
    return 0;
}