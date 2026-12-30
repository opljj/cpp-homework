#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--){
        int n,h;
        cin>>n>>h;
        string s(n-h,'0'),l(h,'1');
        s+=l;
        do {
            cout<<s<<'\n';
        }while (next_permutation(s.begin(),s.end()));
        if (t)cout<<'\n';
    }
    return 0;
}