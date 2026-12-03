#include <iostream>
#include <vector>
#include <cstdlib>
#include <sstream>
#include <string>
using namespace std;

int main() {
    vector <int> k(9);
    string l;
    while (getline(cin,l)){
        stringstream ss(l);
        for (int &x:k)ss>>x;
        bool first=true;
        for (int i=0;i<9;i++){
            if (k[i]==0)continue;
            int n=8-i,c=abs(k[i]);

            if (first){if(k[i]<0)cout<<'-';}
            else cout<<(k[i]<0?" - ":" + ");

            if (c!=1||n==0)cout<<c;
            if (n>=1)cout<<'x';
            if (n>=2)cout<<'^'<<n;
            first=false;
        }
        if (first)cout<<0;
        cout<<'\n';
    }
    return 0;
}