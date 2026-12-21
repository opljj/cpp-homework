#include <iostream>
#include <string>
using namespace std;

bool balanced(const string &s){
    string p;
    for (char c:s){
        if (c=='(')p.push_back(')');
        else if (c=='[')p.push_back(']');
        else {
            if (p.empty()||p.back()!=c)
                return false;
            p.pop_back();
        }
    }
    return p.empty();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    cin.ignore();
    string s;
    while (t--&&getline(cin,s))
        cout<<(balanced(s)?"Yes\n":"No\n");
    return 0;
}