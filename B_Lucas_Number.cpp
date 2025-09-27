#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int n;cin>>n;
      long long  a=2,b=1,d=2,c;
      if(n>1){  
      while(d<=n){
        c=b+a;
        a=b;
        b=c;
        d++;
      }
      }
      else cout<<b;
      cout<<c;
return 0;
}