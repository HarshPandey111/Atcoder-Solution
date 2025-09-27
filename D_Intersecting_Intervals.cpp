#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int t,j,i; cin>>t;
      vector<pair<int,int>>a(t);
   for(i=0;i<t;i++){
       cin>>a[i].first>>a[i].second;
      }
      int cnt=0;
      for(i=0;i<t-1;i++){
       for(j=i+1;j<t;j++){
        int p=a[i].first,q=a[i].second,r=a[j].first,s=a[j].second;
            if(p<=r && r<=q)cnt++;
            else if(p<=s && s<=q)cnt++;
            else if(p>=r && p<=s)cnt++;
            else if(q>=r && q<=s)cnt++;
       }
      }
      cout<<cnt;
return 0;
}