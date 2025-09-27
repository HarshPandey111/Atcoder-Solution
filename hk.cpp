#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>a={1,2,3,4};
      long long ans=0,i,j,r,m=10000000+7,l=a.size(),p;
    sort(a.begin(),a.end(),greater<int>());
    // for(auto b:a)cout<<b<<" ";
   for(i=0;i<a.size();i++){
      p=(l*(a[i]+(a[i]*l)))/2;
     p=p%m;
      cout<<p<<" ";
      ans=ans+p;
      l--;
    }
    ans=ans%m;
    cout<<ans;
return 0;
}