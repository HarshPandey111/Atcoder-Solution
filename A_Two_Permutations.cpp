#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      test{
        int n,a,b; cin>>n>>a>>b;
        if(n==a && a==b)cout<<"Yes";
        else if(a==b){
            if(n<a+b+2)cout<<"No";
           else cout<<"Yes";
        }
        else{
            if(n>a+b+1)cout<<"Yes";
            else cout<<"No";
        }
        cout<<"\n";
      }
return 0;
}