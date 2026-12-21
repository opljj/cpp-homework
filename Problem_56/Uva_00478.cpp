#include <iostream>
#include <vector>
using namespace std;

struct Point{
    double x,y;
};

istream& operator>>(istream &in,Point &p){
    return in>>p.x>>p.y;
}

double cross(const Point &a,const Point &b,const Point &p){
    return (b.x-a.x)*(p.y-a.y)-(b.y-a.y)*(p.x-a.x);
}

struct Data{
    char q;
    Point a,b,c;
    double r;
    bool con(const Point &p)const{
        if (q=='r')
            return a.x<p.x&&p.x<b.x&&b.y<p.y&&p.y<a.y;
        if (q=='c'){
            double dx=p.x-a.x,dy=p.y-a.y;
            return dx*dx+dy*dy<r*r;
        }
        double ab=cross(a,b,p);
        double bc=cross(b,c,p);
        double ca=cross(c,a,p);
        return (ab>0&&bc>0&&ca>0)||(ab<0&&bc<0&&ca<0);
    }
};

int main() {
    char r;
    vector <Data> k;
    while (cin>>r&&r!='*'){
        Data p{};
        p.q=r;
        if (r=='r')cin>>p.a>>p.b;
        else if (r=='c')cin>>p.a>>p.r;
        else cin>>p.a>>p.b>>p.c;
        k.push_back(p);
    }
    Point p;
    for (int u=1;cin>>p&&p.x!=9999.9&&p.y!=9999.9;u++){
        bool found=false;
        for(int i=0;i<(int)k.size();i++){
            if (k[i].con(p)){
                cout<<"Point "<<u<<" is contained in figure "<<i+1<<'\n';
                found=true;
            }
        }
        if (!found)cout<<"Point "<<u<<" is not contained in any figure\n";
    }
    return 0;
}