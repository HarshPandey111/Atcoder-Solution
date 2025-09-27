#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      int i, n;cin>>n;
      string old="1",nya="";
     for(i=1;i<n;i++){
        string h=to_string(i+1);
        nya=old+" "+ h+" "+old;
        old=nya;
     }
     cout<<old;
return 0;
}