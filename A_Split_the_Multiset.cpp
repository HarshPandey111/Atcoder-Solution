#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      test{
        int a, b,s=0; cin>>a>>b;
         while(a>1){
            s+=a/b;
            a/=b;
         }
         cout<<s;
      }
return 0;
}