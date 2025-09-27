#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      char p,q,r,s;cin>>p,q,r,s;
      if((p-q!=1 && s-r==1)||(p-q==1 && s-r!=1)) cout<<"No\n";
      else cout<<"Yes"; 
return 0;
}