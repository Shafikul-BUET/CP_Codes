#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t){
        int n;
       cin>>n;
       vector<char>s(n);
    for(int i=0; i<n; i++){
        cin>>s[i];}
        int c =0, mx=0;
    for(int i=0; i<n; i++){
        if(s[i]=='#') c++;
        else if(s[i]=='*'){
            mx=max(c,mx);
            c=0;
        }
        mx=max(c,mx);
    }
    //cout<<"value of max is:"<<mx<<"\n";;
    int num = ceil(mx/2.0);
    cout<<num<<"\n";
    t--;
    }
    return 0;
}
