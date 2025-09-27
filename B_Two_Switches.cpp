#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int a,b,c,d,ans=0;cin>>a>>b>>c>>d;
       if(a<=c && c<=b){
           ans=min(b,d)-c;
       }
       else if(c<=a && a<=d){
         ans=-a+min(b,d);
       }

       cout<<ans;
return 0;
}