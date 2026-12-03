#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    while(cin >> n){
        vector<int> vec(n);
        for(int i = 0 ; i <n;i++){
            cin >> vec[i];
        }
        sort(vec.begin(),vec.end());
        int medl=vec[(n-1)>>1],medr=vec[n>>1],con = 0;
        for(auto &it :vec)con += ((it-medl) ==0)|((it-medr )== 0);
        cout << medl << " " <<con<<" " << medr-medl+1 <<"\n";
    }
}