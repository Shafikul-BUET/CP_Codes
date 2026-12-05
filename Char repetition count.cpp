#include<iostream>
using namespace std;
int main(){
    string DNA;
    cin>>DNA;
    int n= DNA.length(), current=1, m =1, i;
    for(i=0; i<n; i++){
        DNA[i] == DNA[i+1] ? current++ : current =1;
        if(current>m) m = current;
    }
    cout<<m;
    return 0;
}
