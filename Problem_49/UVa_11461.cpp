#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a,b;
    while (cin>>a>>b&&(a||b)){
        int sum=0;
        for (int i=a;i<=b;i++){
            int k=sqrt(i);
            if (k*k==i)sum++;
        }
        cout<<sum<<'\n';
    }
    return 0;
}