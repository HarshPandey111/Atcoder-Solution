#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
 int n,m,r,k;cin>>n>>m>>k;
 r=m;
 map<int ,int>np;
 while(m--){
     int a;cin>>a;
     while(a--){
        int y; cin>>y;
        np[y]++;
     }
     char c; cin>>c;
 }     
 map<int ,int>::iterator it=np.begin();
 int c=0;
 while(it!=np.end()){
  if(it->second==r)c++;
  it++;
 }
 cout<<c;
return 0;
}