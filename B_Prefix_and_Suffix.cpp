#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
 int i,n,m; cin>>n>>m;
 string s,t;cin>>s>>t; 
 int p=0,sf=0,ans=0; 
 for(i=0;i<n;i++){
    if(s[i]!=t[i])p=1;
 }
 for(i=0;i<n;i++){
    if(s[i]!=t[m-n+i])sf=1;
 }  
 if(p==0 && sf==0){
  ans=0;
 }
 else if(p==0){
   ans=1;
 }
 else if(sf==0){
ans=2;
 }
 else{
ans=3;
 }
 cout<<ans;
return 0;
}