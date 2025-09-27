#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      string s;cin>>s;
      vector<int>a(26,0);
      for(int i=0;i<s.length();i++){
        a[s[i]-97]++;
      }
      for(auto c:a)if(c>1) {cout<<"no"; return 0;}
      cout<<"yes";
return 0;
}