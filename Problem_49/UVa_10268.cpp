#include <iostream>
#include <vector>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x,y;
    while (cin>>x){
        cin.ignore();
        string s;
        getline(cin,s);
        stringstream ss(s);
        vector <int> f;
        while (ss>>y)f.push_back(y);
        int n=static_cast<int>(f.size())-1;
        long long ans=0;
        for (int c:f){
            if (n==0)break;
            ans=ans*x+1LL*n*c;
            n--;
        }
        cout<<ans<<'\n';
    }
    return 0;
}