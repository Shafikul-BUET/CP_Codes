#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t){
            long long x,y,limit,corner;
       cin>>y >>x;
       limit = max(x, y);
    corner = limit*limit - limit +1;
    if(x==y)cout<<corner<<"\n";
    else if(y>x){
        y%2==0 ? cout<<corner+limit-x<<"\n" : cout<<corner-limit+x<<"\n";
    }
    else{
        x%2==0 ? cout<<corner-limit+y<<"\n" : cout<<corner+limit-y<<"\n";
    }

    t--;
    }
    return 0;
}
