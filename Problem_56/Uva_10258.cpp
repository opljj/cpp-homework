#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>
using namespace std;

struct Data{
    int team,score=0,t=0;
    bool join=false;
    bool solved[10]={};
    int penalty[10]={};
};

int main() {
    int t;
    cin>>t;
    cin.ignore();
    string s;
    getline(cin,s);
    while (t--){
        vector <Data> k(100);
        for (int i=1;i<=100;i++)k[i-1].team=i;
        while (getline(cin,s)&&!s.empty()){
            stringstream ss(s);
            int a,b,ts;
            char c;
            ss>>a>>b>>ts>>c;
            auto &p=k[a-1];
            p.join=true;
            if (p.solved[b])continue;
            if (c=='I')p.penalty[b]+=20;
            else if (c=='C'){
                p.score++;
                p.t+=ts+p.penalty[b];
                p.solved[b]=true;
            }
        }
        sort(k.begin(),k.end(),[](const Data &a,const Data &b){
            if (a.score!=b.score)return a.score>b.score;
            if (a.t!=b.t)return a.t<b.t;
            return a.team<b.team;
        });
        for (const auto &p:k)
            if (p.join)
                cout<<p.team<<' '<<p.score<<' '<<p.t<<'\n';
        if (t)cout<<'\n';
    }
    return 0;
}