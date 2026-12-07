#include <iostream>
#include <set>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string s,l;
    while (getline(cin,s)&&getline(cin,l)){
        stringstream ss(s),ll(l);
        set <int> a,b;
        int x,c=0;
        while (ss>>x)a.insert(x);
        while (ll>>x)b.insert(x);
        for (int x:a)c+=b.count(x);
        int p=a.size(),q=b.size();
        if (c==q&&p==c)cout<<"A equals B\n";
        else if (c==q)cout<<"B is a proper subset of A\n";
        else if (c==p)cout<<"A is a proper subset of B\n";
        else if (c==0)cout<<"A and B are disjoint\n";
        else cout<<"I'm confused!\n";
    }
    return 0;
}