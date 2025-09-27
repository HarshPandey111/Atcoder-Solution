#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int t,ans=0;cin>>t;
      while(t--){
        int a,b;cin>>a>>b;
        ans=ans+b-a+1;
      }
      cout<<ans;
return 0;
}   