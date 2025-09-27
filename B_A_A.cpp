#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      long long p=1,q=1,i,a; cin>>a;
     while(p<=15){
        q=1;
        for(i=1;i<=p;i++){
          q*=p; 
        }
       if(q==a){cout<<p;return 0;}   
       p++; 
     }
cout<<"-1";
return 0;
}