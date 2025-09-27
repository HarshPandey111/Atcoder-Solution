#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int i,j,c;
    vector<int>a(26,0); 
    vector<char>d;
      string s;cin>>s;
      sort(s.begin(),s.end());
      for(i=0;i<s.length();i++){
        if(s[i]!=s[i+1])d.push_back(s[i]);
      }
      //for(auto x:d)cout<<x<<" ";
      for(i=0;i<d.size();i++){
        c=0;
        // cout<<d[i]<<" ";
        for(j=0;j<s.length();j++){
            if(s[j]==d[i])c++;
        }
        // cout<<c<<" ";
        a[c]++;
      }
    for(i=0;i<26;i++){
        // cout<<a[i]<<" ";
        if((a[i]!=0)&&(a[i]!=2)){cout<<"No";return 0;}
      }
      cout<<"Yes";
return 0;
}



