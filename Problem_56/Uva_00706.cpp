#include <iostream>
#include <string>
using namespace std;

const bool x[10][3]={{1,0,1},{0,0,0},{1,1,1},{1,1,1},{0,1,0},{1,1,1}
                    ,{1,1,1},{1,0,0},{1,1,1},{1,1,1}};
const bool y[10][4]={{1,1,1,1},{0,1,0,1},{0,1,1,0},{0,1,0,1},{1,1,0,1}
                    ,{1,0,0,1},{1,0,1,1},{0,1,0,1},{1,1,1,1},{1,1,0,1}};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a;
    string s;
    while (cin>>a>>s&&a){
        const string p(a,'-'),q(a,' ');
        auto printx=[&](int k){
            for (size_t i=0;i<s.size();i++){
                if (i)cout<<' ';
                cout<<' '<<(x[s[i]-'0'][k]?p:q)<<' ';
            }
            cout<<'\n';
        };
        auto printy=[&](int k){
            string row;
            for(size_t i=0;i<s.size();i++){
                if (i)row+=' ';
                int digit=s[i]-'0';
                row+=(y[digit][k]?'|':' ');
                row+=q;
                row+=(y[digit][k+1]?'|':' ');
            }
            row+='\n';
            for (int i=0;i<a;i++)cout<<row;
        };
        printx(0);
        printy(0);
        printx(1);
        printy(2);
        printx(2);
        cout<<'\n';
    }
    return 0;
}