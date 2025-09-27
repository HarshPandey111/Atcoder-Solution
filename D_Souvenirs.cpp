#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      int j,i,n,m,s=0,k=0,d=0,st=0;cin>>n>>m;
      vector<int>a(n),b(m);
      for(i=0;i<n;i++)cin>>a[i];
      for(i=0;i<m;i++)cin>>b[i];
      sort(a.begin(),a.end());
      sort(b.begin(),b.end());
      i=0;j=0;
      while(i<m && j<n){
       if(b[i]>a[j]){st=1;d=d+a[j];j++;}
       else {k++;
          if(st==1){s=s+min(d,a[j]);}
          else {s=s+a[j];}
         i++;j++;d=0;st=0;
       } }
       if(k==m)cout<<s;
       else cout<<"-1";
     
return 0;
}