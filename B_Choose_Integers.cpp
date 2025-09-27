#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int a,b,c,i=2,st=0,n; cin>>a>>b>>c;
      n=a;
      if(c%a==0)cout<<"YES";
      else{
      while(i<=10){
        if(a%b==c){st=1;break;}
        a=a+(n*i);
        i++;
      }
      if(st==0)cout<<"NO";
      else cout<<"YES";
      }
return 0;
}