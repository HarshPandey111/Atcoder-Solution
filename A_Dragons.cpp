#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      int i,m,n,d=0;cin>>m>>n;
      vector<pair<int ,int>>pt;
      while(n--){
       int a, b; cin>>a>>b;
       pt.push_back(make_pair(a,b));
      }
      sort(pt.begin(),pt.end());
    //   for(auto x:pt)cout<<x.first<<" "<<x.second;
    for(i=0;i<pt.size();i++){
       if( pt[i].first<m){m+=pt[i].second;d++;}
    }
    if(d==pt.size())cout<<"YES";
    else cout<<"NO";
return 0;
}