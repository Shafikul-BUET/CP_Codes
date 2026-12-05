#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t){
        int n,sum=0;
        cin>>n;
        vector<int>tower;
        for(int i=0; i<n; i++){
            int heights;
            cin>>heights;
            tower.push_back(heights);
        }
        for(int i=0; i<n-1; i++){
            if(tower[i]<tower[i+1]) tower[i+1]=tower[i];
        }
        for(int i=0; i<n; i++){
            sum+=tower[i];
        }
        cout<<sum<<"\n";
        t--;
    }
    return 0;
}
