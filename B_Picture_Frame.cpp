#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
  int a,b,i; cin>>a>>b;
  vector<string>s(a);
  for(i=0;i<a;i++)cin>>s[i];
  for(i=1;i<=b+2;i++)cout<<"#";  
  cout<<endl;
for(i=0;i<a;i++)
cout<<"#"<<s[i]<<"#"<<endl;
for(i=1;i<=b+2;i++)cout<<"#";  
return 0;
}