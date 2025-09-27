#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      string a; cin>>a;
      int ch=1,mu=0,dee=0;
      sort(a.begin(),a.end());
      for(int i=0;i<a.length();i++){
        if(a[i]==a[i+1] && i!=a.length()-1)ch=0;
        if(a[i]>='A'&&a[i]<='Z')mu=1;
        if(a[i]>='a'&& a[i]<='z')dee=1;
      }
      if(dee&&mu&&ch)cout<<"Yes";
      else cout<<"No";
return 0;
}