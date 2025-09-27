#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int g=0,sm=0,i;
      string s; cin>>s;
      for(i=0;i<s.length();i++){
        if(s[i]<97)g++;
        else sm++;
      }
      if(sm>g){
        for(i=0;i<s.length();i++){
            if(s[i]<97)s[i]=s[i]+32;
        }
      }
      else{
         for(i=0;i<s.length();i++){
            if(s[i]>97)s[i]=s[i]-32;
        }
      }
      cout<<s;
return 0;
}