#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      string s;cin>>s;
      sort(s.begin(),s.end());
      char a='a';
       for(int i=0;i<s.length();i++){
       if(s[i]==a){
       if(s[i+1]!=a)
           a++;
       }
        else{
            cout<<a;return 0;
        }
       }
       cout<<"None";
return 0;
}