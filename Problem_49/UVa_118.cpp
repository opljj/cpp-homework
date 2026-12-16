#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int bx,by,x,y;
    cin>>bx>>by;
    string h="ESWN",s;
    int dx[]={1,0,-1,0};
    int dy[]={0,-1,0,1};
    bool scent[51][51]={};
    char c;

    while (cin>>x>>y>>c>>s){
        int u=h.find(c);
        bool lost=false;
        for (char op:s){
            if (op=='R')u=(u+1)%4;
            else if (op=='L')u=(u+3)%4;
            else if (op=='F'){
                int nx=x+dx[u],ny=y+dy[u];
                if (nx<0||nx>bx||ny<0||ny>by){
                    if (scent[x][y])continue;
                    scent[x][y]=true;
                    lost=true;
                    break;
                }
                x=nx;
                y=ny;
            }
        }
        cout<<x<<' '<<y<<' '<<h[u]<<(lost?" LOST\n":"\n");
    }
    return 0;
}