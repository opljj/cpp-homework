#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin>>t;
    for (int tc=1;tc<=t;tc++){
        string a,b;
        cin>>a>>b;
        int x=stoi(a,nullptr,2),y=stoi(b,nullptr,2);
        cout<<"Pair #"<<tc<<": ";
        if (__gcd(x,y)>1)cout<<"All you need is love!\n";
        else cout<<"Love is not all you need!\n";
    }
    return 0;
}