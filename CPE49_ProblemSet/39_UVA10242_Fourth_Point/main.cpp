#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<double> vecx(4),vecy(4);
    double x=0,y=0;
    while(cin >> x >> y){
        vecx[0]=x;vecy[0]=y;
        for(int i = 1 ; i < 4 ; i ++ ){
            cin >> vecx[i]>> vecy[i];
            x+=vecx[i];
            y+=vecy[i];
        }
        if((vecx[0]==vecx[2]&&vecy[0]==vecy[2])||(vecx[0]==vecx[3]&&vecy[0]==vecy[3])){
            x=x-vecx[0]*3;
            y=y-vecy[0]*3;
        }
        else{
            x=x-vecx[1]*3;
            y=y-vecy[1]*3;
        }
        printf("%.3lf %.3lf\n",x,y);
    }
}