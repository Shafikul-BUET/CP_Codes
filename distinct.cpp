#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
    int n,dis=0, count;
    cin>>n;
    vector<long long int >x;
    for(int i=0; i<n; i++){
    int input;
    cin>>input;
    x.push_back(input);}
    for(int i=0; i<n; i++){

    for(int j=i; j>0; j--){
        if(x[i]==x[j-1])count++;
    }
    if(count>0)dis++;
    count=0;
    }
    cout<<dis<<"\n";}

return 0;

}
