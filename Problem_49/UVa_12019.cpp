#include <iostream>
#include <string>
using namespace std;

int main() {
    const int dim[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    const string w[7]={"Saturday","Sunday","Monday","Tuesday","Wednesday","Thursday","Friday"};
    int t;
    cin>>t;
    while (t--){
        int m,d;
        cin>>m>>d;
        int days=d-1;
        for (int i=0;i<m-1;i++)days+=dim[i];
        cout<<w[days%7]<<'\n';       
    }
    return 0;
}