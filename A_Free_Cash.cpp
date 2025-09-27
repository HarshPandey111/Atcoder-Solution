#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
    map<pair<int,int>,int>np;
          int i,n; cin>>n;
          while(n--){
            int a, b; cin>>a>>b;
            np[make_pair(a,b)]++;
          }
          int m=-1;
        for(auto h:np){
            if(h.second>m) m=h.second;
        }
        cout<<m;
return 0;
}