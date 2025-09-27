#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{    
    int t; cin>>t;
    while(t--){
    int i=0,j,c=0,cnt=1;
    string s; cin>>s;
   for(i=0;i<s.length()-1;i++){
      if(s[i]==s[i+1])  continue; 
      else { 
         cnt++;
        if(s[i]=='0' && s[i+1]=='1')c=1;
       }
      
      }
    //   cout<<c<<" "<<cnt;
    //   if(cnt==0)cnt++;
      if(c==1)cout<<cnt-1<<endl;
      else cout<<cnt<<endl;
    }
    return 0;
}