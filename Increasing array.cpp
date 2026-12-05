#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    long long incr=0;
    cin>>n;
    vector<long long>element;
    for(int i=0; i<n; i++){
    long long input;
    cin>>input;
    element.push_back(input);
    }
    for(int i=0; i<n-1; i++){
        if(element[i]>element[i+1]){
        incr+= (element[i]-element[i+1]);
        element[i+1] = element[i];}
    }

    cout<<incr;
    return 0;
}
