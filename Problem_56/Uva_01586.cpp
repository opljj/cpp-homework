#include <iostream>
using namespace std;

int main() {
    int t;
    cin>>t;
    while (t--){
        long long n;
        cin>>n;
        cout<<(n%3==1?"NO\n":"YES\n");
    }
    return 0;
}