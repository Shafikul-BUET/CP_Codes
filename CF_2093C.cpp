#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t){
    int x,k,count=0;
    cin>>x>>k;
    if(k>1) {
            if(x==1 && k==2)cout<<"YES"<<"\n";
            else cout<<"NO"<<"\n";}
    else if(x<2)cout<<"NO"<<"\n";
    else if(x==2)cout<<"YES"<<"\n";
    else if(x%2==0)cout<<"NO"<<"\n";
    else{
        for(int i=3; i*i<=x; i+=2){
            if(x%i==0){
                    count++;
                    break;}
        }
        if(count==0)cout<<"YES"<<"\n";
        else cout<<"NO"<<"\n";
    }
    t--;
    }
    return 0;
}
