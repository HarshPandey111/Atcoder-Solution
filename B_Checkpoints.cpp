#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
       int n,m,ind,i,j; cin>>n>>m;
        vector<pair<int,int>>a(n),b(m);
        for(i=0;i<n;i++){
            cin>>a[i].first>>a[i].second;
        }
        for(i=0;i<m;i++){
            cin>>b[i].first>>b[i].second;
        }
        for(i=0;i<n;i++){
            int maxima=INT_MAX;
            for(j=0;j<m;j++){
                int res=(abs(a[i].first-b[j].first)+abs(a[i].second-b[j].second));
                    if(res<maxima){
                        maxima=res;
                        ind=j+1;
                    }
            }   
             cout<<ind<<endl;

        }
return 0;
}