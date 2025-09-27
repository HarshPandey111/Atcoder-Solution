#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      test{
        int i,n,p,turn=1,st=0;; cin>>p>>n;
        vec get
        for(i=0;i<=n-p;i++){
            for(i=0;i<p;i++){
                if(abs(a[i]-a[i+1])!=p+1){st=1;break;}
            }
            if(st==0) {cout<<turn;break;}
            st=0;
             for(i=0;i<p;i++){
                if(abs(a[i]-a[i+1])!=1){st=1;break;}
            }
             if(st==0) {cout<<turn;break;}
            st=0;
             for(i=0;i<p;i++){
                if(abs(a[i]-a[i+1])!=p){st=1;break;}
            }
             if(st==0) {cout<<turn;break;}
            st=0;
             for(i=0;i<p;i++){
                if(abs(a[i]-a[i+1])!=p-1){st=1;break;}
            }
             if(st==0) {cout<<turn;break;}
             turn++;
        }
        if(st==1)cout<<"-1";
      }
return 0;
}