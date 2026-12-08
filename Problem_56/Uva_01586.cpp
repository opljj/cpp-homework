#include <iostream>
#include <map>
#include <string>
#include <cctype>
using namespace std;

int main() {
    map <char,double> a={{'C',12.010},{'H',1.008},{'O',16.000},{'N',14.010}};
    int t;
    cin>>t;
    while (t--){
        string s;
        cin>>s;
        size_t i=0;
        double ans=0;
        while (i<s.size()){
            double p=a[s[i]];
            i++;
            int n=0;
            while (i<s.size()&&isdigit(s[i])){
                n*=10;
                n+=s[i]-48;
                i++;
            }
            if (n==0)n=1;
            ans+=p*n;
        }
        printf("%.3f\n",ans);
    }
    return 0;
}