#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int  i=1,n;cin>>n;
      while(i*i<=n){
        i++;
      }
      if(i*i==n)
      cout<<i*i;
      else {i--;cout<<i*i;}
return 0;
}