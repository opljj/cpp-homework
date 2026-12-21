#include <iostream>
#include <string>
#include <sstream>
#include <vector>
using namespace std;

struct p{
    int n,t;
};

int main() {
    string s;
    while (getline(cin,s)&&s!="0"){
        stringstream ss(s);
        int n=1,a,b;
        while (ss>>a>>b)
            for (int i=0;i<b;i++)n*=a;
        vector <p> k;
        n--;
        for(int i=2;i*i<=n;i++){
            int u=0;
            while (n%i==0){
                u++;
                n/=i;
            }
            if (u)k.push_back({i,u});
        }
        if (n>1)k.push_back({n,1});
        for (auto it=k.rbegin();it!=k.rend();it++){
            if (it!=k.rbegin())cout<<' ';
            cout<<it->n<<' '<<it->t;
        }
        cout<<'\n';
    }
    return 0;
}