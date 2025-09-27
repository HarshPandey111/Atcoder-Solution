#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int i,n,b=0;cin>>n;
      vector<string>a(n);
      for(i=0;i<n;i++)cin>>a[i];
      i=0;
      for(i=0;i<n;i++){
          if(a[i]=="Takahashi"){b++;}
      }
      cout<<b;
return 0;
}