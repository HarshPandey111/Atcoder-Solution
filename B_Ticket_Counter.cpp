#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      int i,n,b,p;cin>>n>>b;
      vec get
      for(i=0;i<n;i++){
        if(i==0){cout<<a[i]+b<<endl;p=a[i]+b;}
        if(i!=0){
          if(a[i]<=p){p=p+b;cout<<p<<endl;}
          else {p=a[i]+b;cout<<p<<endl;}
        }
      }
return 0;
}