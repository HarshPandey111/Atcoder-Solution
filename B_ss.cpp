#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int i,cnt=1;
    string s; cin>>s;
    char a=s[0],b=s[1];
      for(i=1;i<s.length()-1;i++){
            if(s[i]==a && s[i+1]==b)break;
            else cnt++;
      }
         cout<<cnt*2;
return 0;
}