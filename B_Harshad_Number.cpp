#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int b,a,s=0;cin>>a;
      b=a;
      while(b>0){
        int r=b%10;
        s=s+r;
        b=b/10;
      }
      if(a%s==0)cout<<"Yes";
      else cout<<"No";  
return 0;
}