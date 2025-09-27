#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int x,y,z;cin>>x>>y>>z;
      int r=x%(y+z);
      if(r==z)cout<<x/(y+z);
      else cout<<x/(y+z)-1;
return 0;
}