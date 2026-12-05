#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,num,sum=0;
    int miss;
    cin>>n;
    for(int i=1; i<n; i++){
            cin>>num;
        sum += num;
    }
    miss = n*(n+1)/2 - sum;
    cout<<miss;
    return 0;
}
