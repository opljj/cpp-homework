#include <iostream>
#include <vector>
using namespace std;

int main() {
    int a,b;
    while (cin>>a>>b&&(a||b)){
        vector <int> n;
        vector <int> fs(b,-1);
        while (a&&fs[a]==-1){
            fs[a]=n.size();
            a*=10;
            n.push_back(a/b);
            a%=b;
        }
        cout<<'.';
        for (int i=0;i<(int)n.size();i++){
            if (i%50==49)cout<<'\n';
            cout<<n[i];
        }
        cout<<'\n';
        if (a)cout<<"The last "<<n.size()-fs[a]<<" digits repeat forever.\n\n";
        else cout<<"This expansion terminates.\n\n";
    }
    return 0;
}