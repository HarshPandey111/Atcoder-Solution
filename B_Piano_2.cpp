#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      int a,b,i,j;cin>>a>>b;
      vector<int>p(a),q(b);
      for(i=0;i<a;i++){
       cin>>p[i];
      }
      for(i=0;i<b;i++){
       cin>>q[i];
      }
      for(i=0;i<a-1;i++){
       int m=min(p[i],p[i+1]),n=max(p[i],p[i+1]);
       for(j=0;j<b-1;j++){
         int w=min(q[i],q[i+1]),e=max(q[i],q[i+1]);
         if(w<m && n<e){cout<<"Yes";return 0;}
       }
      }
      cout<<"No"; 
return 0;
}