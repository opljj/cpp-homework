#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    char c;
    bool s=true;
    while (cin.get(c)){
        if (c=='"'){cout<<(s?"``":"''");s=!s;}
        else cout<<c;
    }
    return 0;
}