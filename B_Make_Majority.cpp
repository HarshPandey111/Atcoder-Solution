#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<char>a;
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      test{
        int i,n,o=0,z=0; cin>>n;
        string s;cin>>s;
        for(i=0;i<n;i++){
            int y=0;
           while(s[i]=='0' && i<n){i++;y=1;}
            if(y==1)z++;
        }
        for(auto x:s)if(x=='1')o++;
        if(z<o)cout<<"Yes\n";
        else cout<<"No\n";
      }
return 0;
}