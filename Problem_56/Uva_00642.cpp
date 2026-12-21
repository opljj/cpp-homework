#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector <string> d;
    string s;
    while (cin>>s&&s!="XXXXXX")
        d.push_back(s);
    while (cin>>s&&s!="XXXXXX"){
        sort(s.begin(),s.end());
        bool found=false;
        vector <string> same;
        for (string x:d){
            if (x.size()==s.size()){
                string y=x;
                sort(y.begin(),y.end());
                if (s==y){same.push_back(x);found=true;}
            }      
        }
        sort(same.begin(),same.end());
        for (string x:same)cout<<x<<'\n';
        if (!found)cout<<"NOT A VALID WORD\n";
        cout<<"******\n";
    }
    return 0;
}