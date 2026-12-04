#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio>
#include <cmath>
using namespace std;

int main() {
    int n;
    while (cin>>n&&n){
        vector <int> k(n);
        for (int &x:k)cin>>x;
        int total=0,nocommon=0;
        for (int i=0;i<n-1;i++)
            for (int j=i+1;j<n;j++){
                total++;
                if (__gcd(k[i],k[j])==1)nocommon++;
            }
        if (nocommon==0)cout<<"No estimate for this data set.\n";
        else printf("%.6f\n",sqrt(6.0*total/nocommon));
    }
    return 0;
}