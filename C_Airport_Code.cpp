#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int i,j,c=0;
      string s,t; cin>>s>>t;
       for(i=0;i<3;i++){
        for(j=0;j<s.length();j++){
        if(t[i]+32==s[j]){c++;break;}
       }
       }
       if(c==3)cout<<"Yes";
       else if (c==1)cout<<"No";
       else{
        if(t[2]=='X')cout<<"Yes";
        else cout<<"No";
       }
return 0;
}