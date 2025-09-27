#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int a,i=1,b,d=1;cin>>a>>b;
      while(i<=a){
         if(d+b<2*d){
           d=d+b;
         }
         else d=2*d;
        //  cout<<d;
     i++;
      }
     cout<<d;
return 0;
}