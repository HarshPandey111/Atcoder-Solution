#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int i,cnt=0;
      string s; cin>>s;
      for(i=0;i<s.length();i++){
       if(s[i]==s[i+1]){
       cnt++;
      if(s[i+1]=='0')s[i+1]='1';
      else s[i+1]='0';
      }
      }
      cout<<cnt;
return 0;
}