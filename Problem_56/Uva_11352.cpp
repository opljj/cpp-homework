#include <iostream>
#include <cstdio>
#include <string>
#include <algorithm>
using namespace std;

const string month[12]={"January","February","March","April","May","June","July","August","September","October","November","December"};

bool isleap(int y){
    return (y%4==0&&y%100!=0)||y%400==0;
}

int daysinmonth(int m,int y){
    const int days[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    if (m==1&&isleap(y))return 29;
    return days[m];
}

int main(){
    int t;
    cin>>t;
    for (int tc=1;tc<=t;tc++){
        int y,d,m,day;
        string mn,l;
        cin>>l>>day;

        int p=l.rfind('-');
        y=stoi(l.substr(0,4));
        d=stoi(l.substr(p+1))+day;
        mn=l.substr(5,p-5);
        m=find(month,month+12,mn)-month;

        while (d>daysinmonth(m,y)){
            d-=daysinmonth(m,y);
            if (++m==12){m=0;y++;}
        }
        printf("Case %d: %04d-%s-%02d\n",tc,y,month[m].c_str(),d);
    }
    return 0;
}