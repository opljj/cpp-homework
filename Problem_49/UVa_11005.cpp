#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    for (int tc=1;tc<=t;tc++){
        vector <int> cost(36);
        for (int &x:cost)cin>>x;
        int ns;
        cin>>ns;
        cout<<"Case "<<tc<<":\n";
        while (ns--){
            int n,mn=1<<30;
            cin>>n;
            vector <int> totalcost;
            for (int i=2;i<=36;i++){
                int k=n,ans=0;
                while (k>0){
                    ans+=cost[k%i];
                    k/=i;
                }
                totalcost.push_back(ans);
                if (mn>ans)mn=ans;
            }
            cout<<"Cheapest base(s) for number "<<n<<":";
            for (int i=0;i<(int)totalcost.size();i++)
                if (totalcost[i]==mn)cout<<" "<<i+2;
            cout<<'\n';
        }
        cout<<(tc==t?"":"\n");
    }
    return 0;
}