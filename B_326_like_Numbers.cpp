#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      int n,p; cin>>p;
      while(p<=919){
        n=p;
        int a=n%10;
        n=n/10;
        int c=n%10;
        n=n/10;
        int b=n%10;
        if((c*b)==a){cout<<p;break;}
        p++;
      }
return 0;
}